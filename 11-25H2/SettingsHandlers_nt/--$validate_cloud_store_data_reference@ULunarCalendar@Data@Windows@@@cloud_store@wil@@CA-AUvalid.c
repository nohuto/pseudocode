/*
 * XREFs of ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180146428
 * Callers:
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x1801471B0 (--R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801492B0 (-Run@-$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180145CF8 (--$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$basic_string@.c)
 */

_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2;
    if ( a2[3] > 7uLL )
      v6 = (_WORD *)*a2;
    if ( !*v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1763LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring((__int64)a1, (__int64)(a2 + 4));
    std::wstring::wstring((__int64)(a1 + 4), (__int64)a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, &LocaleName);
    std::wstring::wstring(a1 + 4, &LocaleName);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>(a1 + 8);
  }
  return a1;
}
