/*
 * XREFs of CmpStartRMLogs
 * Callers:
 *     CmpTransInitializeTransaction
 * Callees:
 *     __security_check_cookie
 *     CmpLockRegistryFreezeAware
 *     CmpStartRMLog
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 */

__int64 __fastcall CmpStartRMLogs(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _BOOL8 v5; // rbp
  __int64 v6; // rsi
  int started; // eax
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 104);
  v2 = 0;
  Uuid = 0LL;
  if ( (v1 & 8) != 0 )
  {
    return (unsigned int)-1073741431;
  }
  else if ( (v1 & 1) == 0 )
  {
    v5 = CmpUuidCreate(&Uuid) >= 0;
    v6 = (*(_DWORD *)(a1 + 104) & 2) != 0 ? 4 : 0;
    CmpLockRegistryFreezeAware(0);
    started = CmpStartRMLog((char *)a1, 0LL);
    v2 = started;
    if ( started < 0 && started != -1073741697 && started != -1073741757 && started != -1073741670 && v5 )
    {
      *(_DWORD *)(a1 + 104) &= ~2u;
      v2 = CmpStartRMLog((char *)a1, &Uuid);
    }
    CmpUnlockRegistry();
    *(_DWORD *)(v6 + a1 + 108) = v2;
  }
  return v2;
}
