/*
 * XREFs of ?deallocate@?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAXQEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z @ 0x1800DD914
 * Callers:
 *     _std::vector_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice____std::allocator_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_______::_Emplace_reallocate_std::unique_ptr_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice_std::default_delete_SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice______::_1_::catch$0 @ 0x1802D3EC5 (_std--vector_std--unique_ptr_SystemSettings--DataModel--CMagnifierVoicesSetting--SSpeechVoice_st.c)
 *     _std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t_________::_Emplace_reallocate_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::catch$1 @ 0x1802D8B72 (_std--vector_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_policy_HSTRIN.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
