/*
 * XREFs of ?GetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleOutputTableTypeSetting::GetValue(
        SystemSettings::Accessibility::CBrailleOutputTableTypeSetting *this,
        struct IInspectable **a2)
{
  __int64 v3; // rdi
  const unsigned __int16 *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v6,
    &xmmword_1803A2570);
  v3 = v6;
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  v4 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3 + 32);
  return SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2);
}
