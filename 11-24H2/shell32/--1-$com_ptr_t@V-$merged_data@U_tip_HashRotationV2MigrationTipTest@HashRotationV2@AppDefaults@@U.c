/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805E10AC
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805E11A4 (--1-$test_data_control@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDef.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805E11DC (--1-$test_watcher@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805E1204 (--1-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U1.c)
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805E182C (-MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805E2348 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDe.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@AEAAKXZ @ 0x1805E1F74 (-Release@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@de.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::Release(v1);
  return result;
}
