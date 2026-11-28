/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180225D94
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800C4AF0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$1 @ 0x1805FFF42 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800C5838 (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 56);
  if ( v2 )
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
