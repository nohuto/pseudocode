/*
 * XREFs of ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 * Callers:
 *     ??1CTransitionVisualController@@QEAA@XZ
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?OnAnimationComplete@CTransitionVisualController@@UEAAJI@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?_CleanupHighZOrderStaticWindowClones@CTransitionVisualController@@IEAAXXZ
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?DiscardStoredSnapshot@CTransitionVisualController@@QEAAJPEAUHWND__@@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UTransitionBitmap@CTransitionVisualController@@$0A@@@QEAAJI@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTransitionVisualController::CleanupTransition(CTransitionVisualController *this)
{
  CAnimationEngine *v2; // rax
  __int64 v3; // rcx
  CAnimationEngine *v4; // rdi
  int v5; // eax
  _QWORD *v6; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rsi
  CBaseObject *v9; // rcx
  CBaseObject ***v10; // rdi
  CBaseObject **v11; // rax
  struct CTopLevelWindow *v12; // rcx
  CBaseObject *v13; // rcx
  CBaseObject *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rdi
  struct CVisualProxy **v18; // rdx
  CContainerVisual *v19; // rcx
  __int64 v20; // rdx
  CBaseObject *v21; // rcx
  CBaseObject *v22; // rcx
  CBaseObject *v23; // rcx
  CBaseObject *v24; // rcx
  CBaseObject *v25; // rcx
  struct CWindowData *v27; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 22) != -1 )
  {
    v2 = CDesktopManager::AcquireAnimationEngine();
    v4 = v2;
    if ( v2 )
    {
      CAnimationEngine::ScheduleStopAnimation(v2, *((_DWORD *)this + 22));
      CAnimationEngine::Release(v4);
    }
    *((_DWORD *)this + 22) = -1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v3, &UdwmTransitionVisualController_Stop, *((unsigned int *)this + 26));
    }
  }
  v5 = *((_DWORD *)this + 44);
  if ( v5 )
  {
    v6 = (_QWORD *)((char *)this + 152);
    do
    {
      v7 = v5 - 1;
      v8 = 56LL * (unsigned int)(v5 - 1);
      v9 = *(CBaseObject **)(*v6 + v8 + 48);
      if ( v9 )
      {
        CBaseObject::Release(v9);
        *(_QWORD *)(*v6 + v8 + 48) = 0LL;
      }
      DynArray<CTransitionVisualController::TransitionBitmap,0>::RemoveAt((__int64 *)this + 19, v7);
      v5 = *((_DWORD *)this + 44);
    }
    while ( v5 );
  }
  while ( *((_DWORD *)this + 20) )
  {
    CTransitionVisualController::DiscardStoredSnapshot(this, **((HWND **)this + 7));
  }
  if ( *((_DWORD *)this + 12) )
  {
    v10 = (CBaseObject ***)((char *)this + 24);
    do
    {
      v11 = *v10;
      v12 = **v10;
      if ( v12 )
      {
        CTransitionVisualController::_MoveWindowOffscreen(v12, 0);
        v11 = *v10;
        v13 = **v10;
        if ( v13 )
        {
          CBaseObject::Release(v13);
          v11 = *v10;
        }
      }
      v14 = v11[1];
      if ( v14 )
      {
        CBaseObject::Release(v14);
      }
      DynArray<CFlickTextFeedback,0>::RemoveAt((__int64 *)this + 3, 0);
    }
    while ( *((_DWORD *)this + 12) );
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      while ( *((_DWORD *)this + 34) )
      {
        v15 = *((_QWORD *)this + 14);
        v16 = *((_DWORD *)this + 34) - 1;
        v27 = 0LL;
        v17 = *(_QWORD *)(v15 + 8LL * v16);
        CWindowList::GetSyncedWindowDataByHwnd(
          *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
          *(HWND *)(v17 + 16),
          &v27);
        if ( v27 )
        {
          CTransitionVisualController::RestoreWindow((_RTL_CRITICAL_SECTION *)this, v27, 1);
        }
        v18 = *(struct CVisualProxy ***)(v17 + 32);
        if ( v18 )
        {
          v19 = v18[3];
          if ( v19 )
          {
            CContainerVisual::RemoveChild(v19, v18);
          }
        }
        v20 = *(_QWORD *)(v17 + 40);
        if ( v20 )
        {
          CContainerVisual::RemoveChild(*((CContainerVisual **)this + 2), (struct CVisualProxy **)(v20 + 8));
        }
        CBaseObject::Release((CBaseObject *)v17);
        DynArray<CAnimationComponent *,0>::RemoveAt((__int64 *)this + 14, *((_DWORD *)this + 34) - 1);
      }
      CContainerVisual::RemoveChild(*((CContainerVisual **)this + 1), *((struct CVisualProxy ***)this + 2));
      v21 = (CBaseObject *)*((_QWORD *)this + 2);
      if ( v21 )
      {
        CBaseObject::Release(v21);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
    CTransitionVisualController::_CleanupHighZOrderStaticWindowClones(this);
    CContainerVisual::RemoveAllChildren(*((CContainerVisual **)this + 1));
    CContainerVisual::RemoveChild(
      *(CContainerVisual **)(*((_QWORD *)this + 1) + 24LL),
      *((struct CVisualProxy ***)this + 1));
  }
  v22 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v22 )
  {
    CBaseObject::Release(v22);
    *((_QWORD *)this + 2) = 0LL;
  }
  v23 = (CBaseObject *)*((_QWORD *)this + 18);
  if ( v23 )
  {
    CBaseObject::Release(v23);
    *((_QWORD *)this + 18) = 0LL;
  }
  v24 = (CBaseObject *)*((_QWORD *)this + 1);
  if ( v24 )
  {
    CBaseObject::Release(v24);
    *((_QWORD *)this + 1) = 0LL;
  }
  v25 = (CBaseObject *)*((_QWORD *)this + 23);
  if ( v25 )
  {
    CBaseObject::Release(v25);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 12) = -1LL;
  *((_DWORD *)this + 26) = -1;
  return 0LL;
}
