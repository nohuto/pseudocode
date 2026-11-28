/*
 * XREFs of ??1?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001B3F4
 * Callers:
 *     ?Release@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18002303C (-Release@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x18002D2F8 (-on_destroy@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::~merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 1);
  v2 = (void *)a1[38];
  a1[38] = 0LL;
  if ( v2 )
    operator delete(v2);
  return tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 1);
}
