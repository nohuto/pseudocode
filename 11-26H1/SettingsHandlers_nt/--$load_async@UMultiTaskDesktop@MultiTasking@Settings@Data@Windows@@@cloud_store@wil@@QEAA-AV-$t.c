/*
 * XREFs of ??$load_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801EA7EC
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC190 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC330 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800584AC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800614C8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$load_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801EA868 (--$load_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@A.c)
 */

__int64 __fastcall wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
        int a1,
        __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  _QWORD v7[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string(v7, &MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    a1,
    a2,
    v4,
    v5,
    (__int64)v7);
  std::string::_Tidy_deallocate((__int64)v7);
  return a2;
}
