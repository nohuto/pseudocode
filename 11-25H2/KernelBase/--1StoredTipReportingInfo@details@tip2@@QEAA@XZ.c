/*
 * XREFs of ??1StoredTipReportingInfo@details@tip2@@QEAA@XZ @ 0x18010D0CC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAXXZ @ 0x1801075F0 (-_Destroy@-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipR.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@XZ @ 0x180082278 (--1-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@QEAA@XZ @ 0x180171F80 (--1-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@std@@QEAA@XZ.c)
 */

void __fastcall tip2::details::StoredTipReportingInfo::~StoredTipReportingInfo(
        tip2::details::StoredTipReportingInfo *this)
{
  void *v2; // rdx
  void *v3; // rdx
  void *v4; // rdx

  std::basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>::~basic_string<unsigned short,std::char_traits<unsigned short>,tip2::details_abi::allocator<unsigned short>>((char *)this + 240);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 208,
    v2);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 176,
    v3);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>(
    (__int64)this + 144,
    v4);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 136);
}
