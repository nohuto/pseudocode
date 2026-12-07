/*
 * XREFs of ??1?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ
 *     ??1_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::~merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>(
        __int64 a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v3 = *(void **)(a1 + 304);
  *(_QWORD *)(a1 + 304) = 0LL;
  if ( v3 )
  {
    operator delete(v3, v2);
  }
  UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::~_tip_HashRotationSetTipTest((void **)(a1 + 256));
  tip2::details::shared_data<0,0,0>::~shared_data<0,0,0>(a1 + 8);
}
