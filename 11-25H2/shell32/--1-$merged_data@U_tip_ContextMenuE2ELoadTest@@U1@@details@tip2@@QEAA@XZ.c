/*
 * XREFs of ??1?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ @ 0x1802DAB3C
 * Callers:
 *     ?Release@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@AEAAKXZ @ 0x1802ED16C (-Release@-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1801CDEE0 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::~merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[53];
  a1[53] = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  std::wstring::_Tidy_deallocate((__int64)(a1 + 39));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
