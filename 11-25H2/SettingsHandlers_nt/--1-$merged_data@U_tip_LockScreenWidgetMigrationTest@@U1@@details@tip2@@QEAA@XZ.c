/*
 * XREFs of ??1?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801AD314
 * Callers:
 *     ?Release@?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C2EA8 (-Release@-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800ECDE0 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::~merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[44];
  a1[44] = 0LL;
  if ( v2 )
    operator delete(v2);
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
