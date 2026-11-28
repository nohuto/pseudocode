/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x1805D5D64
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1805DA670 (-Release@-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@t.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801170F8 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x18030DEB0 (--1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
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
    CZeroInitNew::operator delete(v2);
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)(a1 + 256));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
