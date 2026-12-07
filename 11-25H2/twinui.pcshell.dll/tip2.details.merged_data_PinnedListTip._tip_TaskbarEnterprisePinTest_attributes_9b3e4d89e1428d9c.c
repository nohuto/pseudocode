/*
 * XREFs of ??1?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1stored_flag_requirements@details@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>::~merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>::`vftable';
  if ( *(_QWORD *)(a1 + 248) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
  {
    tip2::details::shared_data<0,0,1>::complete_helper(a1 + 8, 4u);
  }
  v3 = *(void **)(a1 + 344);
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( v3 )
  {
    operator delete(v3, a2);
  }
  tip2::details::stored_flag_requirements::~stored_flag_requirements((tip2::details::stored_flag_requirements *)(a1 + 264));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
