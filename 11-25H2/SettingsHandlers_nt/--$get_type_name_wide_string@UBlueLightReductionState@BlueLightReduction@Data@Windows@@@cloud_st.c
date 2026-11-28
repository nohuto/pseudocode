/*
 * XREFs of ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AA9C0
 * Callers:
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800AB7A0 (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180029650 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800B6588 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1)
{
  void **v2; // rdx
  _QWORD v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = &xmmword_180431B80;
  if ( *((_QWORD *)&xmmword_180431B90 + 1) > 0xFuLL )
    v2 = (void **)xmmword_180431B80;
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::_Tidy_deallocate((__int64)v4);
  return a1;
}
