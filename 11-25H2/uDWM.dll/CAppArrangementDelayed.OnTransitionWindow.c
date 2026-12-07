/*
 * XREFs of ?OnTransitionWindow@CAppArrangementDelayed@@UEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?GetDesktopThumbnail@CDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 */

__int64 __fastcall CAppArrangementDelayed::OnTransitionWindow(struct CStoryboard *a1, __int64 a2, int a3)
{
  CBaseObject *v3; // rdi
  signed __int32 v6; // eax
  CAnimatedTransitionVisual **v7; // rbx
  const struct tagRECT *v8; // rbp
  signed __int32 DesktopThumbnail; // eax
  signed __int32 v10; // eax
  CMILRefCountBase *v12; // [rsp+40h] [rbp-18h] BYREF
  CBaseObject *v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (a3 & 0x20000000) != 0 && (a3 & 0xFFFu) - 38 <= 1 )
  {
    v6 = CTransitionVisualController::CreateDesktopAnimationComponent(
           *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
           (struct CWindowData *)a2,
           2,
           (const struct tagRECT *)(a2 + 748),
           1,
           1,
           a1,
           &v12);
    v7 = (CAnimatedTransitionVisual **)v12;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0xECEu, 0LL);
    }
    else
    {
      v8 = (const struct tagRECT *)(a2 + 764);
      CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v12 + 5), v8);
      CAnimatedTransitionVisual::SetEndRect(v7[5], v8);
      DesktopThumbnail = CDesktopThumbnail::GetDesktopThumbnail(&v13);
      if ( DesktopThumbnail < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
          1LL,
          DesktopThumbnail,
          0xED1u,
          0LL);
        v3 = v13;
      }
      else
      {
        v3 = v13;
        CAnimatedTransitionVisual::ProcessSnapshotOnVisual((CCachedVisualImageProxy **)v7[5], v13, v8);
        v10 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v10,
            0xED4u,
            0LL);
        }
        else
        {
          *((_QWORD *)a1 + 23) = v7;
          CMILRefCountBase::AddRef((CMILRefCountBase *)v7);
        }
      }
    }
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
    if ( v7 )
    {
      CBaseObject::Release((CBaseObject *)v7);
    }
  }
  return 0LL;
}
