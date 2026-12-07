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
  int v2; // esi
  const unsigned __int16 *v3; // rdx
  Edgy *v4; // rcx
  unsigned int *v5; // r9
  unsigned int v6; // edi
  BOOL v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = (int)this;
  v6 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2) + 18440) )
  {
    v12 = 0;
    v7 = 1;
    if ( (unsigned int)Edgy::_GetDWordFromRegistry(v4, v3, (unsigned __int16 *)&v12, v5) )
    {
      v7 = v12 != 1;
    }
    *(_DWORD *)(W32GetUserSessionState(v9, v8) + 18440) = v7 + 1;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 18440) == 1 )
  {
    return 1LL;
  }
  result = HMValidateHandleNoSecure(v2, 19);
  if ( result )
  {
    LOBYTE(v6) = (unsigned int)GetTouchValidationStatus(result, v11) != 1;
    return v6;
  }
  return result;
}
