/*
 * XREFs of ??1?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_RemoteSessionOnStateChangedTipTest@@U1@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@XZ
 *     ??1_tip_RemoteSessionOnStateChangedTipTest@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ
 */

void __fastcall tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>::~merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>(
        __int64 a1)
{
  const struct std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_RemoteSessionOnStateChangedTipTest,_tip_RemoteSessionOnStateChangedTipTest>::`vftable';
  tip2::details::shared_data<1,0,0>::on_destroy(a1 + 8);
  v3 = *(void **)(a1 + 392);
  *(_QWORD *)(a1 + 392) = 0LL;
  if ( v3 )
  {
    operator delete(v3, v2);
  }
  _tip_RemoteSessionOnStateChangedTipTest::~_tip_RemoteSessionOnStateChangedTipTest((void **)(a1 + 256));
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 8);
}
