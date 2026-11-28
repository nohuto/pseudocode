/*
 * XREFs of ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x180199EF8
 * Callers:
 *     _std::_Regex_traits_wchar_t_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_wchar_t________::_1_::dtor$1 @ 0x1803631B7 (_std--_Regex_traits_wchar_t_--transform_primary_std--_String_iterator_std--_String__ea_1803631B7.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$3 @ 0x18036B3F2 (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x18037E4E8 (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x18037E54E (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<wchar_t>::~vector<wchar_t>(__int64 a1)
{
  std::vector<wchar_t>::_Tidy(a1);
}
