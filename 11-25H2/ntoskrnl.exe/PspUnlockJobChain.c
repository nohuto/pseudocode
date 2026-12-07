/*
 * XREFs of PspUnlockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspGetMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspSetUILimitJobObject
 *     PspUnlockJobsAndProcessExclusive
 * Callees:
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobChain(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rsi

  if ( *(_QWORD *)(a1 + 1336) > 1uLL )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 1312) + 56LL));
  }
  v4 = *(_QWORD *)(a1 + 1336);
  if ( v4 > 2 )
  {
    for ( i = v4 - 2; i; --i )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a1 + 1344) + 8 * i - 8) + 56LL));
    }
  }
  if ( *(_QWORD *)(a1 + 1336) )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 1304) + 56LL));
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 56));
  if ( a2 )
  {
    if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
