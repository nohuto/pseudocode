/*
 * XREFs of ?CleanupAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callers:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall AdvancedWindowPos::CleanupAsyncWindowAction(AdvancedWindowPos *this, CMonitorTopology **a2)
{
  WindowActions *v3; // rax
  struct tagWND *v4; // rdx

  if ( (*((_DWORD *)a2 + 27) & 0x10) != 0 )
  {
    v3 = (WindowActions *)HMValidateHandleNoSecure((int)this, 1);
    if ( v3 )
    {
      WindowActions::UnreserveSystemOperationDataSlot(v3, v4);
    }
  }
  CMonitorTopology::Release(a2[21]);
  Win32FreePool(a2);
}
