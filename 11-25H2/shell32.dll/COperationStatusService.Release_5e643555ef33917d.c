/*
 * XREFs of ?Release@COperationStatusService@@UEAAKXZ
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?Release@COperationStatusService@@W7EAAKXZ
 *     ?Release@COperationStatusService@@WBA@EAAKXZ
 *     ?Release@COperationStatusService@@WBI@EAAKXZ
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z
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
    {
      COperationStatusService::`vector deleting destructor'(v3, 1);
    }
  }
  return v1;
}
