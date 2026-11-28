/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@1@XZ @ 0x1805F7C30
 * Callers:
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805F824C (-MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z.c)
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805F83C0 (-MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV-$tip_test@V-$merged_data@U_tip_HashR.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::ReadMigrationState @ 0x1805F8890 (AppDefaults--HashRotationV2--_anonymous_namespace_--ReadMigrationState.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker @ 0x1805F8B10 (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteConsumerMigratedMarker.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker @ 0x1805F8C1C (AppDefaults--HashRotationV2--_anonymous_namespace_--WriteEnterpriseMigratedMarker.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805F8D68 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDe.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::operator->(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>>::ensure_data();
  v4 = *v3;
  *a2 = *v3;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 296));
  tip2::details::shared_data<0,0,1>::begin_update(*a2 + 8);
  return a2;
}
