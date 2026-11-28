/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x180556044
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x180558864 (-Release@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x180111888 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x1805561CC (--1_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
 */

void __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::~merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[38];
  a1[38] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::~_tip_HashRotationSetTipTest((UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest *)(a1 + 32));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
