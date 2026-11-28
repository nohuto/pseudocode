/*
 * XREFs of ?Release@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@AEAAKXZ @ 0x1805F8994
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805F7ACC (--1-$com_ptr_t@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805F8D68 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDe.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1805F8FBC (-reset@-$com_ptr_t@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefault.c)
 * Callees:
 *     ??1?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@QEAA@XZ @ 0x1805F7B70 (--1-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@.c)
 */

__int64 __fastcall tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::~merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
