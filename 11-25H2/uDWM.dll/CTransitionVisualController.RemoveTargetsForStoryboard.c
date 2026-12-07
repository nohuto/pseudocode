/*
 * XREFs of ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 * Callees:
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?GetStoredSnapshotNoRef@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionVisualController::RemoveTargetsForStoryboard(
        CTransitionVisualController *this,
        struct CStoryboard *a2,
        char a3,
        int a4)
{
  struct CStoryboard *v4; // r14
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  char v7; // si
  struct _LIST_ENTRY *WindowListForDesktop; // r13
  _LIST_ENTRY *Blink; // rdi
  __int64 v11; // rax
  int v12; // r15d
  __int64 v13; // r12
  __int64 i; // r14
  CTransitionVisualController *Blink_low; // rcx
  HWND v17; // rdx
  CMILRefCountBase ***v18; // rsi
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  struct CTransitionWindowSnapshot *v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  struct CStoryboard *v24; // [rsp+98h] [rbp+10h]
  char v25; // [rsp+A0h] [rbp+18h]
  int v26; // [rsp+A8h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v24 = a2;
  v4 = a2;
  v5 = 0;
  v6 = *((_QWORD *)this + 12);
  v7 = a3;
  v23 = v6;
  if ( v6 == -1 )
  {
    if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v23) )
    {
      return (unsigned __int32)-2147467259;
    }
    v6 = v23;
  }
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v6);
  Blink = WindowListForDesktop->Blink;
LABEL_3:
  if ( Blink != WindowListForDesktop )
  {
    v11 = (*(__int64 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)v4 + 16LL))(v4);
    v12 = (int)Blink[46].Blink;
    v13 = v11;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *(_DWORD *)(v13 + 4) )
      {
        Blink = Blink->Blink;
        v4 = v24;
        goto LABEL_3;
      }
      if ( ((*(_DWORD *)(*(_QWORD *)(v13 + 8) + 4 * i) ^ v12) & 0xFFF) == 0 )
      {
        Blink_low = (CTransitionVisualController *)LODWORD(Blink[46].Blink);
        if ( ((unsigned int)Blink_low & 0x40000000) == 0 )
        {
          LODWORD(Blink[46].Blink) = (unsigned int)Blink_low & (v26 | 0x2000000) | 0xFFF;
        }
        if ( v7 )
        {
          CTransitionVisualController::_StopAnimations(Blink_low, (HWND *)Blink);
          if ( (v12 & 0x20100000) == 0x20100000 )
          {
            v17 = (HWND)Blink[2].Blink;
            v22 = 0LL;
            if ( (int)CTransitionVisualController::GetStoredSnapshotNoRef(this, v17, &v22) >= 0 )
            {
              if ( !CAnimationScheduler::IsWindowCurrentlyAnimating(
                      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
                      (HWND)Blink[2].Blink,
                      -1,
                      0) )
              {
                CTransitionVisualController::RestoreWindow(
                  (_RTL_CRITICAL_SECTION *)this,
                  (struct CWindowData *)Blink,
                  (v12 & 0x10000000) != 0);
              }
              v18 = (CMILRefCountBase ***)v22;
              v19 = CContainerVisual::RemoveChild(*((CContainerVisual **)v22 + 3), (struct CVisualProxy **)v22);
              v5 = v19;
              if ( v19 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(
                  20,
                  &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                  2LL,
                  v19,
                  0x23Eu,
                  0LL);
                return v5;
              }
              v20 = CTransitionVisualController::_EnsureStagingVisualRoot(this);
              v5 = v20;
              if ( v20 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(
                  20,
                  &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                  2LL,
                  v20,
                  0x23Fu,
                  0LL);
                return v5;
              }
              v21 = CContainerVisual::AddChild(*((CContainerVisual **)this + 18), v18);
              v5 = v21;
              if ( v21 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(
                  20,
                  &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                  2LL,
                  v21,
                  0x240u,
                  0LL);
                return v5;
              }
              v7 = v25;
            }
          }
        }
      }
    }
  }
  return v5;
}
