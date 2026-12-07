/*
 * XREFs of ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_FindTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAPEBUSlowKeysDelayItem@123@PEBG@Z
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        HSTRING string)
{
  int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR **Time; // rax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v7; // rcx
  const WCHAR **v8; // r14
  __int64 v9; // rsi
  LSTATUS v10; // eax
  bool v11; // cc
  int pvData; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+48h] BYREF

  if ( *((_QWORD *)this + 32) )
  {
    v4 = 0;
  }
  else
  {
    v4 = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Time = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_FindTime(this, StringRawBuffer);
  v8 = Time;
  if ( Time )
  {
    if ( *((const WCHAR ***)this + 30) != Time )
    {
      v9 = *((_QWORD *)this + 11);
      pvData = *((_DWORD *)Time + 6);
      v4 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
             v7,
             *(const unsigned __int16 **)(v9 + 48),
             pvData);
      if ( v4 >= 0 )
      {
        v10 = SHSetValueW(*(HKEY *)(v9 + 32), *(LPCWSTR *)(v9 + 40), *(LPCWSTR *)(v9 + 48), 4u, &pvData, 4u);
        v11 = v10 <= 0;
        if ( v10
          || (*((_QWORD *)this + 30) = v8,
              v10 = SHSetValueW(*(HKEY *)(v9 + 32), *(LPCWSTR *)(v9 + 40), *(LPCWSTR *)(v9 + 56), 4u, &pvData, 4u),
              v11 = v10 <= 0,
              v10) )
        {
          if ( v11 )
          {
            v4 = v10;
          }
          else
          {
            v4 = (unsigned __int16)v10 | 0x80070000;
          }
        }
      }
      if ( *(_DWORD *)(v9 + 24) == 1 || *(_DWORD *)(v9 + 24) == 2 || *(_DWORD *)(v9 + 24) == 3 )
      {
        v14 = 5;
        v15 = (unsigned int *)&v14;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&qword_18041B740,
          &v15);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
