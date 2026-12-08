/*
 * XREFs of ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 * Callers:
 *     ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 *     ?_StoreLastUpDataAndPost@Edgy@@YAXAEAUtagEDGY_DATA@@QEAX@Z
 * Callees:
 *     ?_GetDWordFromRegistry@Edgy@@YAHPEBG0PEAK@Z
 *     _GetTouchValidationStatus
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall Edgy::_IsLegacyDevice(Edgy *this, void *a2)
{
  const unsigned __int16 *v3; // rdx
  Edgy *v4; // rcx
  unsigned int *v5; // r9
  unsigned int v6; // edi
  _BOOL8 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this) + 18440) )
  {
    v11 = 0;
    LODWORD(v7) = 1;
    if ( (unsigned int)Edgy::_GetDWordFromRegistry(v4, v3, (unsigned __int16 *)&v11, v5) )
    {
      v7 = v11 != 1;
    }
    *(_DWORD *)(W32GetUserSessionState(v8) + 18440) = v7 + 1;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4) + 18440) == 1 )
  {
    return 1LL;
  }
  LOBYTE(v9) = 19;
  result = HMValidateHandleNoSecure((__int64)this, v9);
  if ( result )
  {
    LOBYTE(v6) = (unsigned int)GetTouchValidationStatus(result) != 1;
    return v6;
  }
  return result;
}
