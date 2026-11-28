/*
 * XREFs of ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801DFF30
 * Callers:
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E62B0 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6D90 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800584AC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800614C8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$load_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801E0028 (--$load_async_internal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        int a1,
        __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  _QWORD v7[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string(v7, &MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    a1,
    a2,
    v4,
    v5,
    (__int64)v7);
  std::string::_Tidy_deallocate((__int64)v7);
  return a2;
}
