/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callees:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CExplorerBrowser::_WaitCursor(CExplorerBrowser *this, int a2)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)IsImmersivePicker(*((_QWORD *)this + 15))
    && (int)CExplorerBrowser::QueryService(
              (CExplorerBrowser *)((char *)this + 48),
              &IID_IWaitCursorManager,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              &v5) >= 0 )
  {
    v4 = *(_QWORD *)v5;
    if ( a2 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(v5, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 40))(v5, 0LL);
    }
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
