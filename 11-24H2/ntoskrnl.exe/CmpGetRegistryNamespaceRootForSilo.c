/*
 * XREFs of CmpGetRegistryNamespaceRootForSilo
 * Callers:
 *     CmpParseKey
 * Callees:
 *     PsGetPermanentSiloContext
 *     PspGetJobSilo
 */

__int64 __fastcall CmpGetRegistryNamespaceRootForSilo(PESILO Silo)
{
  __int64 result; // rax
  PVOID ReturnedSiloContext; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    ReturnedSiloContext = 0LL;
    PsGetPermanentSiloContext(Silo, CmpSiloContextSlot, &ReturnedSiloContext);
    if ( ReturnedSiloContext )
    {
      result = *((_QWORD *)ReturnedSiloContext + 4);
      if ( result )
      {
        break;
      }
    }
    if ( Silo )
    {
      Silo = (PESILO)PspGetJobSilo((__int64)Silo->ParentJob);
    }
    else
    {
      Silo = 0LL;
    }
  }
  return result;
}
