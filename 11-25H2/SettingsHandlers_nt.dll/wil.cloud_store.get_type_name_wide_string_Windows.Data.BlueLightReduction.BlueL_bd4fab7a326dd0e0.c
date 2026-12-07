/*
 * XREFs of ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        _QWORD *a1)
{
  void **v2; // rdx
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &xmmword_180431B80;
  if ( *((_QWORD *)&xmmword_180431B90 + 1) > 0xFuLL )
  {
    v2 = (void **)xmmword_180431B80;
  }
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::_Tidy_deallocate((__int64)v4);
  return a1;
}
