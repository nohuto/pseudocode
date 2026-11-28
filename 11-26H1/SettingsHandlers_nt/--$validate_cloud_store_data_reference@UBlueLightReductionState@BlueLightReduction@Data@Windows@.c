/*
 * XREFs of ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180057D30
 * Callers:
 *     ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ @ 0x18005B4C8 (--R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180057200 (--$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_st.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        _QWORD *a1,
        __int64 a2)
{
  _WORD *v4; // rax
  const char *v5; // r9
  __int16 v6; // dx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v4 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    if ( *v4 == v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1763LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v5);
    std::wstring::wstring(a1, a2 + 32);
    std::wstring::wstring(a1 + 4, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((__int64)(a1 + 8));
  }
  else
  {
    std::wstring::wstring((__int64)a1, (__int64)&LocaleName);
    std::wstring::wstring((__int64)(a1 + 4), (__int64)&LocaleName);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((__int64)(a1 + 8));
  }
  return a1;
}
