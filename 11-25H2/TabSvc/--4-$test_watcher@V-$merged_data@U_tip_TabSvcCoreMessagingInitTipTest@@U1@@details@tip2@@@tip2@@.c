/*
 * XREFs of ??4?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001D0DC
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180028FB0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002F6D0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800243C4 (-Release@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z @ 0x1800266B8 (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z.c)
 */

__int64 __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::operator=(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rcx
  __int64 v5; // rax

  v4 = *(void **)(a1 + 56);
  v5 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 288));
  if ( v4 )
    tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::Release(v4);
  wil::details::ThreadFailureCallbackHolder::SetWatching(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 8),
    *(_DWORD *)(a2 + 32) != 0);
  return a1;
}
