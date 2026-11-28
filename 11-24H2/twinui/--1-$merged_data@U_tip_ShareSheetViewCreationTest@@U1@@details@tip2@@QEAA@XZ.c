/*
 * XREFs of ??1?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F96CC
 * Callers:
 *     ?Release@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801FDC40 (-Release@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x180144390 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::~merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>(
        _QWORD *a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *a1 = &tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy((__int64)(a1 + 1));
  v3 = (void *)a1[37];
  a1[37] = 0LL;
  if ( v3 )
    operator delete(v3, v2);
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>((__int64)(a1 + 1));
}
