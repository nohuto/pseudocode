/*
 * XREFs of CmpGetContextForSiloNoRef
 * Callers:
 *     CmGetRootKeyObjectForSilo
 *     CmLockKeyForWrite
 *     CmpGetOrCreateContextForSiloNoRef
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     PsGetPermanentSiloContext
 */

PVOID __fastcall CmpGetContextForSiloNoRef(_EJOB *a1)
{
  PVOID ReturnedSiloContext; // [rsp+38h] [rbp+10h] BYREF

  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(a1, CmpSiloContextSlot, &ReturnedSiloContext);
  return ReturnedSiloContext;
}
