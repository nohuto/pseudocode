/*
 * XREFs of WritePointerDeviceSettings
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     SendCrosshairPropertiesChanged
 *     SetTouchInputStatus
 *     ValidateQWORDDoubleRange
 *     WriteDWORDSettingValue
 *     WriteQWORDSettingValue
 *     WriteSettingValues
 */

_BOOL8 __fastcall WritePointerDeviceSettings(__int64 a1, unsigned int *a2, int a3)
{
  int v5; // ebp
  BOOL v6; // esi
  _DWORD *UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rbx
  int v12; // ebp
  int v13; // ebp
  void *PointerDeviceConfigurationKey; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  const WCHAR **v21; // rdx
  __int64 v22; // r9

  v5 = a1;
  v6 = 0;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  v11 = UserSessionState + 4612;
  v12 = v5 - 147;
  if ( v12 )
  {
    v13 = v12 - 32;
    if ( v13 )
    {
      if ( v13 == 2 )
      {
        PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(10LL, 131078LL, v9, v10);
        *((_OWORD *)v11 + 79) = *(_OWORD *)a2;
        *((_OWORD *)v11 + 80) = *((_OWORD *)a2 + 1);
        *((_OWORD *)v11 + 81) = *((_OWORD *)a2 + 2);
        *((_QWORD *)v11 + 164) = *((_QWORD *)a2 + 6);
        v15 = *((_QWORD *)v11 + 160);
        v11[316] = *a2 != 0;
        v11[317] = a2[1] != 0;
        v11[318] = a2[2] != 0;
        v11[322] = a2[6] != 0;
        v11[326] = a2[10] != 0;
        v16 = ValidateQWORDDoubleRange(v15, 0.01, 1.0, 0.5);
        v17 = *((_QWORD *)v11 + 162);
        *((_QWORD *)v11 + 160) = v16;
        v18 = ValidateQWORDDoubleRange(v17, 0.01, 1.0, 0.5);
        v19 = *((_QWORD *)v11 + 164);
        *((_QWORD *)v11 + 162) = v18;
        *((_QWORD *)v11 + 164) = ValidateQWORDDoubleRange(v19, 0.01, 1.0, 0.5);
        v6 = 1;
        if ( a3 )
        {
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackEnabled", v20);
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInteractionFeedbackEnabled", v11[317]);
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInkFeedbackEnabled", v11[318]);
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackIntensity", *((_QWORD *)v11 + 160));
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackEnabled", v11[322]);
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackIntensity", *((_QWORD *)v11 + 162));
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackEnabled", v11[326]);
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackIntensity", *((_QWORD *)v11 + 164));
        }
        ZwClose(PointerDeviceConfigurationKey);
      }
    }
    else
    {
      v21 = (const WCHAR **)(UserSessionState + 4920);
      UserSessionState[4923] = *a2;
      v6 = 1;
      if ( !a3 || (v6 = WriteSettingValues(9LL, v21, 1LL, v10)) )
      {
        if ( !v11[312] )
        {
          v11[312] = 1;
        }
        SendCrosshairPropertiesChanged(*a2, (__int64)v21);
      }
    }
  }
  else
  {
    v6 = 1;
    UserSessionState[4615] = *a2 == 0;
    UserSessionState[4619] = a2[1];
    UserSessionState[4623] = a2[2];
    UserSessionState[4627] = a2[3];
    UserSessionState[4631] = a2[5];
    UserSessionState[4635] = a2[6];
    UserSessionState[4639] = a2[7];
    UserSessionState[4643] = a2[8];
    UserSessionState[4647] = a2[9];
    UserSessionState[4651] = a2[10];
    UserSessionState[4655] = a2[11];
    UserSessionState[4659] = a2[12];
    UserSessionState[4663] = a2[13];
    UserSessionState[4667] = a2[14];
    UserSessionState[4671] = a2[15];
    UserSessionState[4675] = a2[16];
    SetTouchInputStatus(a2[7], v8);
    if ( !a3 || (v6 = WriteSettingValues(2LL, (const WCHAR **)v11, 16LL, v22)) )
    {
      if ( !v11[64] )
      {
        v11[64] = 1;
      }
      v11[71] = a2[4];
      if ( a3 )
      {
        v6 = WriteSettingValues(3LL, (const WCHAR **)v11 + 34, 1LL, v22);
      }
      if ( v6 && !v11[72] )
      {
        v11[72] = 1;
      }
    }
  }
  return v6;
}
