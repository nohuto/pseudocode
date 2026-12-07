/*
 * XREFs of ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CVirtualDesktopSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?OnTransitionWindow@CVirtualDesktopSwitch@@EEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 */

__int64 __fastcall CVirtualDesktopSwitch::_CreateMonitorSnapshot(
        CVirtualDesktopSwitch *this,
        struct CWindowData *a2,
        struct tagRECT *a3,
        char a4,
        struct CAnimationComponent **a5)
{
  LONG v5; // eax
  LONG v8; // eax
  CAnimatedTransitionVisual *v11; // rsi
  unsigned int v12; // ebx
  struct CVisual *RootVisualForDesktop; // r14
  LPVOID v14; // rax
  __int64 v15; // rdi
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  __int64 v18; // rax
  CCachedVisualImageProxy **v19; // rcx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  unsigned __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  CAnimatedTransitionVisual *v24; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-48h]
  LPVOID v26; // [rsp+48h] [rbp-40h]

  v5 = a3->right - a3->left;
  if ( v5 < 0 )
  {
    v5 = 0;
  }
  v24 = 0LL;
  LODWORD(v25) = v5;
  v8 = a3->bottom - a3->top;
  v23 = 0LL;
  if ( v8 < 0 )
  {
    v8 = 0;
  }
  HIDWORD(v25) = v8;
  v11 = 0LL;
  if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v23) )
  {
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      0x80004005,
      0x1268u,
      0LL);
    return v12;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v23);
  v14 = DefaultHeap::AllocClear(0xA0uLL);
  v26 = v14;
  if ( v14 )
  {
    v15 = CAnimationComponent::CAnimationComponent((__int64)v14, 0LL, *((_DWORD *)a2 + 186) & 0xFFF, 1, (__int64)this);
    if ( v15 )
    {
      v16 = CAnimatedTransitionVisual::Create(&v24);
      v11 = v24;
      v12 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v16, 0x1272u, 0LL);
        goto LABEL_19;
      }
      v17 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v24, RootVisualForDesktop, 1, a3);
      v12 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v17, 0x1273u, 0LL);
        goto LABEL_19;
      }
      CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(v11, *((_DWORD *)this + 18), 1);
      v18 = v25;
      *((_QWORD *)v11 + 112) = 0LL;
      *((_QWORD *)v11 + 113) = v18;
      CAnimationComponent::SetTransitionVisual((CAnimationComponent *)v15, v11);
      *(struct tagRECT *)(v15 + 88) = *a3;
      if ( a4 )
      {
        v19 = *(CCachedVisualImageProxy ***)(v15 + 40);
        *(_BYTE *)(v15 + 67) = 1;
        v20 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(v19, RootVisualForDesktop, a3);
        v12 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v20,
            0x127Fu,
            0LL);
          goto LABEL_19;
        }
        v21 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v12 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v21,
            0x1280u,
            0LL);
LABEL_19:
          CBaseObject::Release((CBaseObject *)v15);
          goto LABEL_21;
        }
      }
      *a5 = (struct CAnimationComponent *)v15;
      CMILRefCountBase::AddRef((CMILRefCountBase *)v15);
      goto LABEL_19;
    }
  }
  v12 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
    1LL,
    0x8007000E,
    0x1270u,
    0LL);
LABEL_21:
  if ( v11 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v11 + 8));
  }
  return v12;
}
