/*
 * XREFs of ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 * Callers:
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CLoginTransition::_CleanupAnimation(CLoginTransition *this)
{
  CAnimationEngine *v2; // rax
  __int64 v3; // r8
  CAnimationEngine *v4; // rdi
  CContainerVisual *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  CBaseObject *v8; // rcx
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-28h] BYREF

  v2 = CDesktopManager::AcquireAnimationEngine();
  v4 = v2;
  if ( v2 )
  {
    CAnimationEngine::UnregisterForAnimationCompleteNotification(v2, this);
    CAnimationEngine::ScheduleStopAnimation(v4, *((_DWORD *)this + 16));
    CAnimationEngine::Release(v4);
  }
  if ( *((_QWORD *)this + 1) )
  {
    CVisual::SetOffset(*((struct tagPOINT **)this + 4), &stru_180112840);
  }
  if ( *((_QWORD *)this + 2) )
  {
    CVisual::SetOffset(*((struct tagPOINT **)this + 5), &stru_180112840);
  }
  v5 = (CContainerVisual *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    CContainerVisual::RemoveChild(
      v5,
      (struct CVisualProxy **)((*((_QWORD *)this + 1) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                              + 1) >> 64)));
    CContainerVisual::RemoveChild(
      *((CContainerVisual **)this + 6),
      (struct CVisualProxy **)((*((_QWORD *)this + 2) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                              + 2) >> 64)));
    RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                         *((_QWORD *)this + 10));
    CContainerVisual::RemoveChild(RenderTargetRootVisualForDesktop, *((struct CVisualProxy ***)this + 6));
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    CBaseObject::Release((CBaseObject *)(v6 + 8));
    *((_QWORD *)this + 1) = 0LL;
  }
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    CBaseObject::Release((CBaseObject *)(v7 + 8));
    *((_QWORD *)this + 2) = 0LL;
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 4);
  if ( v8 )
  {
    CBaseObject::Release(v8);
    *((_QWORD *)this + 4) = 0LL;
  }
  v9 = (CBaseObject *)*((_QWORD *)this + 5);
  if ( v9 )
  {
    CBaseObject::Release(v9);
    *((_QWORD *)this + 5) = 0LL;
  }
  v10 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    CBaseObject::Release(v10);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoginTransition_Stop,
      v3,
      1u,
      &v12);
  }
}
