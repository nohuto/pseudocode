/*
 * XREFs of ExpAssignPasid
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 *     ExpFreeAsid
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     PsUpdateSvmProcessPasidAllThreads
 */

__int64 __fastcall ExpAssignPasid(volatile signed __int32 *Object, signed __int32 a2)
{
  __int64 v4; // rdx
  __int64 v6; // rcx

  PsReferenceSiloContext((PVOID)Object);
  if ( _InterlockedCompareExchange(Object + 384, a2, 0) )
  {
    ExpFreeAsid(a2 - 1, (void *)Object);
    ObfDereferenceObject((PVOID)Object);
    return 0LL;
  }
  else
  {
    if ( ExIsSvmPasidMsrUpdateRequiredForProcess((__int64)Object, v4) )
    {
      PsUpdateSvmProcessPasidAllThreads(v6);
    }
    return 1LL;
  }
}
