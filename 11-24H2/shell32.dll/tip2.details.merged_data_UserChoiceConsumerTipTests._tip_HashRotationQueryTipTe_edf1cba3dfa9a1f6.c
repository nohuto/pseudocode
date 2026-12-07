/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>::~merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v2 = *(void **)(a1 + 312);
  *(_QWORD *)(a1 + 312) = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)(a1 + 256));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
