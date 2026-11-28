/*
 * XREFs of ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800C56EC
 * Callers:
 *     ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z @ 0x1800BEE1C (--$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Mi.c)
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x1800C4780 (-HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@.c)
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C616C (-ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800BFF94 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyCursor@@YAH0@ZU-$integ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C0874 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyCursor.c)
 *     ?LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z @ 0x1800C4E10 (-LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCursor::OnCursorFileUpdated(HCURSOR *this, const WCHAR *a2)
{
  unsigned int v3; // r8d
  HCURSOR CursorFromFileW; // [rsp+30h] [rbp+8h] BYREF

  CursorFromFileW = (HCURSOR)SystemSettings::DataModel::CCursor::LoadCursorFromFileW(
                               (SystemSettings::DataModel::CCursor *)this,
                               a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::operator=(
    this + 26,
    &CursorFromFileW);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&CursorFromFileW);
  if ( !this[26] )
  {
    CursorFromFileW = LoadCursorW(0LL, *((LPCWSTR *)&unk_18032D228 + 2 * *((unsigned int *)this + 54)));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::operator=(
      this + 26,
      &CursorFromFileW);
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&CursorFromFileW);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const WCHAR *)&stru_180375440,
    v3);
}
