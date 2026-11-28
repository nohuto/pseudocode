/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x18036C04C
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x18036DCE8 (-Release@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x18036C1DC (--1_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x18036F560 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::~merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>(
        _QWORD *a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *a1 = &tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 1);
  v3 = (void *)a1[38];
  a1[38] = 0LL;
  if ( v3 )
    operator delete(v3, v2);
  UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::~_tip_HashRotationSetTipTest((UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest *)(a1 + 32));
  return tip2::details::shared_data<0,0,0>::~shared_data<0,0,0>(a1 + 1);
}
