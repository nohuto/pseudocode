/*
 * XREFs of ??0?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801AABE0
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801CB194 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800E8C40 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  std::wstring::wstring((_QWORD *)(a1 + 296), &LocaleName);
  *(_DWORD *)(a1 + 328) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::`vftable';
  *(_DWORD *)(a1 + 336) = 1;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}
