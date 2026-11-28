/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007AB4C (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x18007C234 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Uint32ValueFromPropertyValue; // edi
  __int64 v9; // rdx
  int v11; // r9d
  const HSTRING__ *v12; // rdx
  int v13; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+48h] [rbp+20h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7D60, v6) )
  {
    v15 = 0;
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v15);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2479LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    if ( v15 <= 0xA || (v11 = 100, v15 < 0x64) )
    {
      v11 = 10;
      if ( v15 > 0xA )
        v11 = v15;
    }
    v15 = v11;
    if ( v11 == *((_DWORD *)this + 48) )
      return 0LL;
    *((_DWORD *)this + 48) = v11;
    Uint32ValueFromPropertyValue = SHRegSetDWORD(
                                     HKEY_CURRENT_USER,
                                     L"Software\\Microsoft\\ScreenMagnifier",
                                     L"LensWidth",
                                     v11);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2485LL;
      goto LABEL_4;
    }
    v12 = &stru_1802F7D60;
    goto LABEL_24;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7E10, v7) )
  {
    v15 = 0;
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v15);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2492LL;
      goto LABEL_4;
    }
    if ( v15 <= 0xA || (v13 = 100, v15 < 0x64) )
    {
      v13 = 10;
      if ( v15 > 0xA )
        v13 = v15;
    }
    v15 = v13;
    if ( v13 == *((_DWORD *)this + 49) )
      return 0LL;
    *((_DWORD *)this + 49) = v13;
    Uint32ValueFromPropertyValue = SHRegSetDWORD(
                                     HKEY_CURRENT_USER,
                                     L"Software\\Microsoft\\ScreenMagnifier",
                                     L"LensHeight",
                                     v13);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2497LL;
      goto LABEL_4;
    }
    v12 = &stru_1802F7E10;
LABEL_24:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v12);
    return 0LL;
  }
  return 2147549183LL;
}
