/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z
 * Callees:
 *     ??_GCUndockContext@@QEAAPEAXI@Z
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAccessibilityDock::_ForceUndock(__int64 *a1, int a2)
{
  __int64 *v4; // rdi
  CUndockContext *v5; // rbx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[18] )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)a1);
    pData = 0LL;
    v4 = a1 + 20;
    if ( (int)CUndockContext::CreateInstance((struct IUnknown *)a1[20], a2, (CUndockContext **)&pData) >= 0 )
    {
      v5 = (CUndockContext *)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0LL) )
      {
        if ( v5 )
        {
          CUndockContext::`scalar deleting destructor'(v5);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
  }
}
