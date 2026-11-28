/*
 * XREFs of ?Release@?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C2EA8
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801ACD58 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_return.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801AE438 (--4-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_return.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801CD9A0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_re.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801AD314 (--1-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 86);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::~merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
