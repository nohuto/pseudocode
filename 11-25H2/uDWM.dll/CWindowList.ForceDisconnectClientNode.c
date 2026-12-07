/*
 * XREFs of ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?ForceDisconnectClientNode@CWindowData@@QEAAXXZ
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceDisconnectClientNode(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  ULONGLONG Ptr; // rbx
  CVisualProxy **RootVisualForDesktop; // rax
  CDesktopManager *v7; // rcx
  __int64 v8; // r8
  signed __int32 updated; // eax
  __int64 v10; // r8
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-30h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v12.Ptr = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, (struct CWindowData **)&v12);
  Ptr = v12.Ptr;
  if ( v12.Ptr )
  {
    CWindowData::ForceDisconnectClientNode((CWindowData *)v12.Ptr);
    RootVisualForDesktop = (CVisualProxy **)CWindowList::GetRootVisualForDesktop(this, *(_QWORD *)(Ptr + 136));
    updated = CDesktopManager::UpdateSceneImpl(v7, RootVisualForDesktop, v8);
    v4 = updated;
    if ( updated >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &CommitChannel_Disconnect,
          v10,
          1u,
          &v12);
      }
      CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1B57u, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
