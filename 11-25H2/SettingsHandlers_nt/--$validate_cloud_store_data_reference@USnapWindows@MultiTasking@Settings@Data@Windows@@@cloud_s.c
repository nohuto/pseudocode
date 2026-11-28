/*
 * XREFs of ??$validate_cloud_store_data_reference@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@USnapWindows@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180239A70
 * Callers:
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x18023B548 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 *     ??R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ @ 0x18023B784 (--R_lambda_ff17896e6b0a5de70fc9828ef68dc54f_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$get_type_name_wide_string@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180238414 (--$get_type_name_wide_string@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@.c)
 */

_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::SnapWindows>(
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Settings::MultiTasking::SnapWindows>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, &LocaleName);
    std::wstring::wstring(a1 + 4, &LocaleName);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Settings::MultiTasking::SnapWindows>(a1 + 8);
  }
  return a1;
}
