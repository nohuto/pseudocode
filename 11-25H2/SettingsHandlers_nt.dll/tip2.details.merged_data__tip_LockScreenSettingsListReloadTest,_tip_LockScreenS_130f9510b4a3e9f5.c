/*
 * XREFs of ??1?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::~merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v2 = *(void **)(a1 + 344);
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( v2 )
  {
    operator delete(v2);
  }
  std::wstring::_Tidy_deallocate((void **)(a1 + 296));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
