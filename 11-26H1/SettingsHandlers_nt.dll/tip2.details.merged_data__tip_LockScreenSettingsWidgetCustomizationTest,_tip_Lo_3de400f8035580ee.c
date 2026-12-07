/*
 * XREFs of ??1?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>::~merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[41];
  a1[41] = 0LL;
  if ( v2 )
  {
    operator delete(v2);
  }
  std::wstring::_Tidy_deallocate((__int64)(a1 + 35));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
