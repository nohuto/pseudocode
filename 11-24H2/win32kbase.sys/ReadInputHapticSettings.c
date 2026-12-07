/*
 * XREFs of ReadInputHapticSettings
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ReadDWORDSettingValue
 *     ReadQWORDSettingValue
 *     ValidateQWORDDoubleRange
 */

__int64 __fastcall ReadInputHapticSettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *PointerDeviceConfigurationKey; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  int v8; // ebx
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v12; // [rsp+30h] [rbp+10h] BYREF

  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(10LL, 131097LL, a3, a4);
  UserSessionState = W32GetUserSessionState(v6, v5);
  v8 = 0;
  v9 = UserSessionState;
  if ( !PointerDeviceConfigurationKey )
  {
    return 0LL;
  }
  LODWORD(v12) = *(_DWORD *)(UserSessionState + 19712);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackEnabled", &v12);
  v10 = (_DWORD)v12 == 0;
  LODWORD(v12) = *(_DWORD *)(v9 + 19716);
  *(_DWORD *)(v9 + 19712) = !v10;
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInteractionFeedbackEnabled", &v12);
  *(_DWORD *)(v9 + 19716) = v12 != 0;
  LODWORD(v12) = *(_DWORD *)(v9 + 19720);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInkFeedbackEnabled", &v12);
  *(_DWORD *)(v9 + 19720) = v12 != 0;
  v12 = *(_QWORD *)(v9 + 19728);
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackIntensity", &v12);
  *(_QWORD *)(v9 + 19728) = ValidateQWORDDoubleRange(v12, 0.01, 1.0, 0.5);
  LODWORD(v12) = *(_DWORD *)(v9 + 19736);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackEnabled", &v12);
  *(_DWORD *)(v9 + 19736) = v12 != 0;
  v12 = *(_QWORD *)(v9 + 19744);
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackIntensity", &v12);
  *(_QWORD *)(v9 + 19744) = ValidateQWORDDoubleRange(v12, 0.01, 1.0, 0.5);
  LODWORD(v12) = *(_DWORD *)(v9 + 19752);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackEnabled", &v12);
  LOBYTE(v8) = (_DWORD)v12 != 0;
  v12 = *(_QWORD *)(v9 + 19760);
  *(_DWORD *)(v9 + 19752) = v8;
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackIntensity", &v12);
  *(_QWORD *)(v9 + 19760) = ValidateQWORDDoubleRange(v12, 0.01, 1.0, 0.5);
  ZwClose(PointerDeviceConfigurationKey);
  return 1LL;
}
