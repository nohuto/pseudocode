/*
 * XREFs of ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x180129954
 * Callers:
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$9 @ 0x1803599FB (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$9.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____::_1_::dtor$0 @ 0x180359AD4 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--regex_traits_wc.c)
 *     _std::basic_regex_wchar_t_std::regex_traits_wchar_t___::basic_regex_wchar_t_std::regex_traits_wchar_t____std::char_traits_wchar_t__std::allocator_wchar_t____::_1_::dtor$0 @ 0x180359B90 (_std--basic_regex_wchar_t_std--regex_traits_wchar_t___--basic_regex_wchar_t_std--re_ea_180359B90.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$7 @ 0x180359BB8 (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<wchar_t>::~regex_traits<wchar_t>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
