/*
 * XREFs of ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ShowHide@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?IsSpecialViewWindow@CWindowList@@AEAA_NPEBVCWindowData@@@Z
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientAreaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnIconUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExcludeFromDDA@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SetPassiveUpdateMode@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::ShowHide(CWindowList *this, struct CWindowData *a2, char a3)
{
  bool IsSpecialViewWindow; // al
  struct CWindowData *v7; // rdx
  char v8; // r10
  int updated; // esi
  CTopLevelWindow3D *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  char v16; // al
  CWindowList *v17; // rcx
  CWindowList *v18; // rcx
  CWindowList *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD Buffer[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v25; // [rsp+30h] [rbp-50h]
  __int128 v26; // [rsp+40h] [rbp-40h]
  __int128 v27; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  char v29; // [rsp+68h] [rbp-18h]
  __int128 v30; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  bool v32; // [rsp+A8h] [rbp+28h] BYREF

  v32 = 0;
  IsSpecialViewWindow = CWindowList::IsSpecialViewWindow(this, a2);
  v8 = 0;
  if ( !IsSpecialViewWindow )
  {
    v8 = *((_BYTE *)v7 + 736) & 1;
  }
  if ( v8 )
  {
    updated = CWindowList::EnsureTopLevelWindow(this, v7);
    if ( updated < 0 )
    {
      v11 = 3493LL;
      goto LABEL_9;
    }
    updated = CWindowList::ReevaluateAutoParenting(this, a2, 1);
    if ( updated < 0 )
    {
      v11 = 3496LL;
      goto LABEL_9;
    }
    CTopLevelWindow::OnClientAreaUpdated(*((CTopLevelWindow **)a2 + 55));
    updated = CTopLevelWindow::OnWindowStyleUpdated(*((CTopLevelWindow **)a2 + 55));
    if ( updated < 0 )
    {
      v11 = 3500LL;
      goto LABEL_9;
    }
    CTopLevelWindow::OnTitleUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnIconUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnSourceConstantAlphaUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnWindowScaleUpdated(*((CTopLevelWindow **)a2 + 55));
    CWindowData::OnColorizationUpdated(a2);
    CTopLevelWindow::OnBlurBehindUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnClientGlassUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnAccentPolicyUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnSystemBackdropUpdated(*((CTopLevelWindow **)a2 + 55));
    v13 = *((_QWORD *)a2 + 3);
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 288LL))(v13);
      CWindowList::SetExcludeFromDDA(this, *((struct IDwmWindow **)a2 + 3), v14);
    }
    v15 = *((_QWORD *)a2 + 3);
    if ( v15 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 296LL))(v15);
      CWindowList::SetPassiveUpdateMode(this, *((struct IDwmWindow **)a2 + 3), v16);
    }
    if ( (*((_BYTE *)a2 + 741) & 2) != 0 )
    {
      updated = CTopLevelWindow::SetHolographic(*((CTopLevelWindow **)a2 + 55), (*((_BYTE *)a2 + 741) & 2) != 0);
      if ( updated < 0 )
      {
        v11 = 3523LL;
        goto LABEL_9;
      }
    }
    CWindowList::OnPositionChange(this, a2, 0);
    updated = CWindowList::OnSizeChange((struct CWindowData **)this, a2);
    if ( updated < 0 )
    {
      v11 = 3529LL;
      goto LABEL_9;
    }
    CWindowList::OnContentBoundsChange(v17, a2);
    CWindowList::OnGDISurfaceChange(v18, a2);
    updated = CWindowList::UpdateThumbnailsForNewWindow(v19, a2);
    if ( updated < 0 )
    {
      v11 = 3533LL;
      goto LABEL_9;
    }
    updated = CLivePreview::OnWindowShowHide(
                *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                a2,
                &v32,
                0);
    if ( updated < 0 )
    {
      v11 = 3537LL;
      goto LABEL_9;
    }
    CWindowList::ShowProjectionBorder(this, a2, *((_QWORD *)a2 + 58) != 0LL);
    if ( !v32 )
    {
      updated = CTopLevelWindow3D::ShowWindow(
                  *((CTopLevelWindow3D **)a2 + 56),
                  1u,
                  *(_BYTE *)(*((_QWORD *)a2 + 55) + 816LL) == 0);
      if ( updated < 0 )
      {
        v11 = 3546LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    updated = CLivePreview::OnWindowShowHide(
                *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                v7,
                &v32,
                0);
    if ( updated < 0 )
    {
      v11 = 3553LL;
      goto LABEL_9;
    }
    if ( !v32 )
    {
      v10 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56);
      if ( v10 )
      {
        updated = CTopLevelWindow3D::ShowWindow(v10, 0, 0);
        if ( updated < 0 )
        {
          v11 = 3559LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
            (const char *)(unsigned int)updated);
          return (unsigned int)updated;
        }
      }
    }
  }
  updated = CWindowData::OnVisibilityUpdated((CWindowData **)a2);
  if ( updated < 0 )
  {
    v11 = 3564LL;
    goto LABEL_9;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v20 = *((_QWORD *)a2 + 17);
  Buffer[1] = 0LL;
  v28 = -1LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  Buffer[0] = v20;
  v29 = 0;
  v21 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), Buffer);
  if ( v21 )
  {
    v21 = (_QWORD *)v21[8];
  }
  if ( *((_QWORD **)a2 + 5) != v21 )
  {
    return 0LL;
  }
  v22 = CWindowList::UpdateDesktopWindowReplacement(this, *((_QWORD *)a2 + 17));
  v23 = v22;
  if ( v22 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3574LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v22);
  return v23;
}
