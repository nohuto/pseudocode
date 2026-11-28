/*
 * XREFs of ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180074FDC
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180074C20 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180074EB0 (-HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotifica.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180075644 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800751A0 (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        char a2)
{
  __int64 v2; // rbx
  bool v3; // zf
  HKEY v4; // rcx
  const WCHAR *v5; // rdx
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v6; // rcx
  __int64 v7; // r8
  DWORD pcbData; // [rsp+50h] [rbp+20h] BYREF
  unsigned int pvData; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  unsigned int *v11; // [rsp+68h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = 0;
  v3 = a2 == 0;
  pcbData = 4;
  v4 = *(HKEY *)(v2 + 32);
  v5 = *(const WCHAR **)(v2 + 40);
  if ( !v3 )
  {
    if ( SHGetValueW(v4, v5, *(LPCWSTR *)(v2 + 56), 0LL, &pvData, &pcbData) )
    {
      switch ( *(_DWORD *)(v2 + 24) )
      {
        case 1:
          pvData = 1000;
          break;
        case 2:
          pvData = 300;
          break;
        case 3:
          pvData = 500;
          break;
      }
    }
    v5 = *(const WCHAR **)(v2 + 40);
    v4 = *(HKEY *)(v2 + 32);
  }
  SHSetValueW(v4, v5, *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
    v6,
    *(const unsigned __int16 **)(v2 + 48),
    pvData);
  v10 = 5;
  v11 = (unsigned int *)&v10;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)qword_1803A3C30,
    &v11,
    v7);
}
