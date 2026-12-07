/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ
 *     SystemSettings::DataModel::__GetValue
 *     wcscmp_0
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  char IsTsf3Setting; // al
  const WCHAR *v5; // rdx
  char v6; // r9
  unsigned __int8 v7; // r8
  const WCHAR *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // al
  _DWORD v12[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v13 = 0LL;
    v12[0] = 1;
    v12[1] = 2;
    v14 = 0LL;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"TextInput",
                (__int64)L"AllowHardwareKeyboardTextSuggestions",
                (__int64)v12,
                (__int64)&v14) < 0
      || *(_DWORD *)(v14 + 16) == 1 )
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
      {
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      }
      v6 = 0;
      v7 = 0;
      v8 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_16:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v8, v5, v7, v6);
    }
  }
  else
  {
    v9 = *(_QWORD *)(v1 + 40);
    if ( !v9 || (unsigned int)NlsCheckPolicy(v9, 256LL) != 1260 )
    {
      v10 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      v11 = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v7 = *(_BYTE *)(v10 + 48);
      v5 = L"Software\\Microsoft\\Input\\Settings";
      v6 = 1;
      if ( !v11 )
      {
        v5 = L"Software\\Microsoft\\TabletTip\\1.7";
      }
      v8 = *(const WCHAR **)(v10 + 32);
      goto LABEL_16;
    }
    *((_WORD *)this + 120) = 1;
  }
  *((_BYTE *)this + 242) = 1;
}
