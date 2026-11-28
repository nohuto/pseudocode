/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB038
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CA6F0 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB620 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB700 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CB180 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800CB1D0 (SystemSettings--DataModel--__GetValue.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  bool IsTsf3Setting; // al
  const WCHAR *v5; // rdx
  const WCHAR *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  bool v9; // al
  _DWORD v10[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v11 = 0LL;
    v10[0] = 1;
    v10[1] = 2;
    v12 = 0LL;
    if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
                L"TextInput",
                L"AllowHardwareKeyboardTextSuggestions",
                v10,
                &v12) < 0
      || *(_DWORD *)(v12 + 16) == 1 )
    {
      v3 = 0;
    }
    else
    {
      *((_BYTE *)this + 241) = 0;
      v3 = 1;
    }
    *((_BYTE *)this + 240) = v3;
    if ( !v3 )
    {
      IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      if ( !IsTsf3Setting )
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      v6 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_16:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v6, v5);
    }
  }
  else
  {
    v7 = *(_QWORD *)(v1 + 40);
    if ( !v7 || (unsigned int)NlsCheckPolicy(v7, 256LL) != 1260 )
    {
      v8 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      v9 = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      if ( !v9 )
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      v6 = *(const WCHAR **)(v8 + 32);
      goto LABEL_16;
    }
    *((_WORD *)this + 120) = 1;
  }
  *((_BYTE *)this + 242) = 1;
}
