/*
 * XREFs of ?CleanupAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall AdvancedWindowPos::CleanupAsyncWindowAction(AdvancedWindowPos *this, __int64 a2)
{
  CMonitorTopology **v2; // rbx
  WindowActions *v3; // rax
  struct tagWND *v4; // rdx

  v2 = (CMonitorTopology **)a2;
  if ( (*(_DWORD *)(a2 + 108) & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    v3 = (WindowActions *)HMValidateHandleNoSecure((__int64)this, a2);
    if ( v3 )
    {
      WindowActions::UnreserveSystemOperationDataSlot(v3, v4);
    }
  }
  CMonitorTopology::Release(v2[21]);
  Win32FreePool(v2);
}
