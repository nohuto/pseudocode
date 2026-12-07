/*
 * XREFs of ??1?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::~merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[39];
  a1[39] = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
