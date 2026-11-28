/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800D7504
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800CDE70 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180121580 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x180120AC8 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180120B50 (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801225D0 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

void __fastcall CAccessibilityDock::_ForceUndock(__int64 *a1, unsigned int a2)
{
  __int64 *v4; // rdi
  CUndockContext *v5; // rbx
  unsigned int v6; // edx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[18] )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)a1);
    pData = 0LL;
    v4 = a1 + 20;
    if ( (int)CUndockContext::CreateInstance(a1[20], a2, &pData) >= 0 )
    {
      v5 = (CUndockContext *)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0LL) )
      {
        if ( v5 )
          CUndockContext::`scalar deleting destructor'(v5, v6);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
  }
}
