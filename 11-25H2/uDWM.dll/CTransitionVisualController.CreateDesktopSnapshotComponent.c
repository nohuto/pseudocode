/*
 * XREFs of ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransitionVisualController::CreateDesktopSnapshotComponent(
        CTransitionVisualController *a1,
        __int64 a2,
        const struct tagRECT *a3,
        int *a4,
        __int64 *a5)
{
  CAnimatedTransitionVisual *v8; // rbp
  LONG v9; // edx
  LONG v10; // eax
  LONG v11; // r13d
  LONG v12; // ecx
  LONG v13; // eax
  LONG v14; // eax
  LPVOID v15; // rbx
  int v16; // eax
  __int64 v17; // r14
  unsigned int v18; // esi
  struct CVisual *RootVisualForDesktop; // rbx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v25; // [rsp+20h] [rbp-68h]
  CAnimatedTransitionVisual *v26; // [rsp+30h] [rbp-58h] BYREF
  __int64 v27; // [rsp+38h] [rbp-50h]
  LPVOID v28; // [rsp+40h] [rbp-48h]
  LONG v29; // [rsp+98h] [rbp+10h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+18h] BYREF

  v8 = 0LL;
  v26 = 0LL;
  v9 = a3->right - a3->left;
  v10 = v9;
  if ( v9 < 0 )
  {
    v10 = 0;
  }
  LODWORD(v27) = v10;
  v11 = 0;
  if ( v9 >= 0 )
  {
    v11 = v9;
  }
  v12 = a3->bottom - a3->top;
  v13 = v12;
  if ( v12 < 0 )
  {
    v13 = 0;
  }
  HIDWORD(v27) = v13;
  v14 = 0;
  if ( v12 >= 0 )
  {
    v14 = v12;
  }
  v29 = v14;
  v30 = 0LL;
  v15 = DefaultHeap::AllocClear(0xA0uLL);
  v28 = v15;
  if ( v15 )
  {
    v16 = (*(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)a4 + 112LL))(a4, 10LL);
    v17 = CAnimationComponent::CAnimationComponent((__int64)v15, -1LL, 10LL, v16, (__int64)a4);
  }
  else
  {
    v17 = 0LL;
  }
  if ( !v17 )
  {
    v18 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x8007000E,
      0x4E1u,
      0LL);
    return v18;
  }
  *(_DWORD *)(v17 + 60) = 0x7FFFFFFF;
  GetDesktopID(1LL, (__int64)&v30);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v30);
  if ( !RootVisualForDesktop )
  {
    v18 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x8007000E,
      0x4E7u,
      0LL);
    goto LABEL_32;
  }
  v20 = CTransitionVisualController::_SetDesktopId(a1, v30);
  v18 = v20;
  if ( v20 < 0 )
  {
    v25 = 1258;
  }
  else
  {
    v21 = CAnimatedTransitionVisual::Create(&v26);
    v18 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v21,
        0x4EDu,
        0LL);
      v8 = v26;
      goto LABEL_32;
    }
    v8 = v26;
    if ( !v26 )
    {
      v18 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        0x8007000E,
        0x4EEu,
        0LL);
      goto LABEL_32;
    }
    v20 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v26, RootVisualForDesktop, 1, a3);
    v18 = v20;
    if ( v20 < 0 )
    {
      v25 = 1265;
    }
    else
    {
      v20 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual((CCachedVisualImageProxy **)v8, RootVisualForDesktop, a3);
      v18 = v20;
      if ( v20 < 0 )
      {
        v25 = 1268;
      }
      else
      {
        v20 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v18 = v20;
        if ( v20 >= 0 )
        {
          CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v8, a3);
          CAnimatedTransitionVisual::SetEndRect(v8, a3);
          CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v8 + 8), v11, v29);
          v22 = v27;
          *((_QWORD *)v8 + 113) = v27;
          CVisual::SetInterpolationMode((CAnimatedTransitionVisual *)((char *)v8 + 8), 1);
          v23 = (*(__int64 (__fastcall **)(int *, __int64))(*(_QWORD *)a4 + 112LL))(a4, 10LL);
          CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v8, a4[18], v23);
          *((_BYTE *)v8 + 924) = CStoryboard::IsRTL();
          CAnimationComponent::SetTransitionVisual((CAnimationComponent *)v17, v8);
          *(struct tagRECT *)(v17 + 88) = *a3;
          if ( *(_DWORD *)(v17 + 68) != 2 )
          {
            *(_DWORD *)(v17 + 68) = 1;
          }
          *((_QWORD *)v8 + 112) = 0LL;
          *((_QWORD *)v8 + 113) = v22;
          *a5 = v17;
          CMILRefCountBase::AddRef((CMILRefCountBase *)v17);
          goto LABEL_32;
        }
        v25 = 1269;
      }
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v20,
    v25,
    0LL);
LABEL_32:
  CBaseObject::Release((CBaseObject *)v17);
  if ( v8 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v8 + 8));
  }
  return v18;
}
