/*
 * XREFs of ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCCursor@DataModel@SystemSettings@@UISettingItem@23@AEBIPEAG@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEBI$$QEAPEAG@Z
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CCursor::OnCursorFileUpdated(HCURSOR *this, const unsigned __int16 *a2)
{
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
    (const unsigned __int16 *)&stru_180375440);
}
