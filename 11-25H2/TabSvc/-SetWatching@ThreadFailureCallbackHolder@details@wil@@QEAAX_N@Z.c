/*
 * XREFs of ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z @ 0x1800266B8
 * Callers:
 *     ??4?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001D0DC (--4-$test_watcher@V-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180027454 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::SetWatching(
        wil::details::ThreadFailureCallbackHolder *this,
        char a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 6);
  if ( a2 )
  {
    if ( !v2 )
      wil::details::ThreadFailureCallbackHolder::StartWatching(this);
  }
  else if ( v2 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
  }
}
