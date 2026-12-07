/*
 * XREFs of ?GetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::GetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        struct IInspectable **a2)
{
  const unsigned __int16 *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v5,
    &xmmword_1803A2570);
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  v3 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
  return SystemSettings::DataModel::PropValueHelper::CreateString(v3, a2);
}
