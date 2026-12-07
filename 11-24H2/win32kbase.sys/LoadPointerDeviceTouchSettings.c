/*
 * XREFs of ?LoadPointerDeviceTouchSettings@@YAHXZ
 * Callers:
 *     GetTouchTimeFromCPLValue
 *     ReadPointerDeviceSettings
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ApiSetEditionOverrideDefaultTouchGestureSettings
 *     ReadPointerDeviceCfgDWORDSetting
 */

__int64 __fastcall LoadPointerDeviceTouchSettings(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  void *PointerDeviceConfigurationKey; // rbp
  _DWORD *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rsi
  void *v14; // rax
  void *v15; // rdi
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = UserSessionState;
  if ( !*(_DWORD *)(UserSessionState + 18704) )
  {
    ApiSetEditionOverrideDefaultTouchGestureSettings(*(_QWORD *)(UserSessionState + 18712), v3, v4, v5);
    v7 = *(_QWORD *)(v6 + 18712);
    PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(2LL, 131097LL, v8, v9);
    if ( !PointerDeviceConfigurationKey )
    {
      return 0LL;
    }
    v11 = (_DWORD *)(v7 + 12);
    v12 = 16LL;
    do
    {
      if ( (int)ReadPointerDeviceCfgDWORDSetting(PointerDeviceConfigurationKey, v7) < 0 )
      {
        *v11 = -1;
      }
      v7 += 16LL;
      v11 += 4;
      --v12;
    }
    while ( v12 );
    ZwClose(PointerDeviceConfigurationKey);
  }
  if ( !*(_DWORD *)(v6 + 18736) )
  {
    v13 = *(_QWORD *)(v6 + 18744);
    v14 = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(3LL, 131097LL, v4, v5);
    v15 = v14;
    if ( !v14 )
    {
      return 0LL;
    }
    if ( (int)ReadPointerDeviceCfgDWORDSetting(v14, v13) < 0 )
    {
      *(_DWORD *)(v13 + 12) = -1;
    }
    ZwClose(v15);
  }
  *(_DWORD *)(v6 + 18704) = 1;
  result = 1LL;
  *(_DWORD *)(v6 + 18736) = 1;
  return result;
}
