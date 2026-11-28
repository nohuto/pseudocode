/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@QEAA@XZ @ 0x1805E1150
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@AEAAKXZ @ 0x1805E1F74 (-Release@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@de.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801170F8 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::~merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest,AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[38];
  a1[38] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
