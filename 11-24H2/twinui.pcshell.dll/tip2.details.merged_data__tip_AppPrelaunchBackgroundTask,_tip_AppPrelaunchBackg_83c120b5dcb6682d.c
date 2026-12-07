/*
 * XREFs of ??1?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>::~merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>(
        __int64 a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v3 = *(void **)(a1 + 320);
  *(_QWORD *)(a1 + 320) = 0LL;
  if ( v3 )
  {
    operator delete(v3, v2);
  }
  std::wstring::_Tidy_deallocate((void **)(a1 + 280));
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 8);
}
