/*
 * XREFs of ??1?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@QEAA@XZ @ 0x180135EA8
 * Callers:
 *     ?Release@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@AEAAKXZ @ 0x180141030 (-Release@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x180144390 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>::~merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>(
        _QWORD *a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *a1 = &tip2::details::merged_data<TipTests::_tip_ShowStoreSACDialogTest,TipTests::_tip_ShowStoreSACDialogTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  v3 = (void *)a1[37];
  a1[37] = 0LL;
  if ( v3 )
    operator delete(v3, v2);
  return tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 1);
}
