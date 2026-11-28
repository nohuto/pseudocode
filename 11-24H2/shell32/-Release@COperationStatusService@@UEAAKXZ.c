/*
 * XREFs of ?Release@COperationStatusService@@UEAAKXZ @ 0x1800CB680
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800CB528 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1800CB72C (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?Release@COperationStatusService@@W7EAAKXZ @ 0x1803B94B0 (-Release@COperationStatusService@@W7EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBA@EAAKXZ @ 0x1803B94C0 (-Release@COperationStatusService@@WBA@EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBI@EAAKXZ @ 0x1803B94D0 (-Release@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C1914 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x1803B3B50 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusService::Release(COperationStatusService *this)
{
  unsigned __int32 v1; // ebx
  COperationStatusService *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 )
  {
    v3 = (COperationStatusService *)((char *)this - 48);
    if ( v3 )
      COperationStatusService::`vector deleting destructor'(v3, 1u);
  }
  return v1;
}
