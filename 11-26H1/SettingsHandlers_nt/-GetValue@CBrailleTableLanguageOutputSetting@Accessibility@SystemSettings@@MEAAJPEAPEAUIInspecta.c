/*
 * XREFs of ?GetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180038AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::GetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        struct IInspectable **a2)
{
  const WCHAR *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v5,
    &xmmword_1803A2570);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
  return SystemSettings::DataModel::PropValueHelper::CreateString(v3, a2);
}
