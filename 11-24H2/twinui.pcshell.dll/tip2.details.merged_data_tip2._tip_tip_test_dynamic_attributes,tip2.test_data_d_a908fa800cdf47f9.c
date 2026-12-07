/*
 * XREFs of ??1?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??1test_data_dynamic@tip2@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>::~merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>::`vftable';
  if ( *(_QWORD *)(a1 + 248) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
  {
    tip2::details::shared_data<1,1,1>::complete_helper(a1 + 8, 4u);
  }
  v3 = *(void **)(a1 + 456);
  *(_QWORD *)(a1 + 456) = 0LL;
  if ( v3 )
  {
    operator delete(v3, a2);
  }
  tip2::test_data_dynamic::~test_data_dynamic((void **)(a1 + 256));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
