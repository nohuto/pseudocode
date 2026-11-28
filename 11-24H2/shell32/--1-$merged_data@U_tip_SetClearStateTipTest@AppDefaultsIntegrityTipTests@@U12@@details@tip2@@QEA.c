/*
 * XREFs of ??1?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x1805D5DC4
 * Callers:
 *     ?Release@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1805DA6B8 (-Release@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801170F8 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAA@XZ @ 0x1805D5F20 (--1_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAA@XZ.c)
 */

void __fastcall tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>::~merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[47];
  a1[47] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::~_tip_SetClearStateTipTest((AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest *)(a1 + 32));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
