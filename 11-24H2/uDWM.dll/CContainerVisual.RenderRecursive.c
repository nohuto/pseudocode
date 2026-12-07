/*
 * XREFs of ?RenderRecursive@CContainerVisual@@UEAAJXZ
 * Callers:
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RestoreWindowVisual@CTransitionVisualController@@IEAAJPEAVCWindowData@@@Z
 *     ?CancelCrossfade@CButton@@QEAAJXZ
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnTransparencyPolicyUpdated@CAcrylicSheet@@QEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?SetIsLightTheme@CAcrylicSheet@@QEAAJ_N@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateDCompVisuals@CTopLevelWindow@@AEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateScene@CGlobalLightSet@@QEAAJXZ
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_6dbdf9e79a6466586a7973a857b99254___
 * Callees:
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CButton@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     ?ValidateVisualPostSubgraph@CAtlasedRectsVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::RenderRecursive(CVisualProxy **this, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(CVisual *, __int64, __int64); // r8
  unsigned int v5; // r14d
  int v6; // eax
  __int64 (__fastcall *v8)(CButton *, __int64, __int64); // rax
  int v9; // eax
  unsigned int v10; // edi
  char v11; // r12
  __int64 v12; // r15
  char v13; // bp
  unsigned int v14; // edi
  CContainerVisual *v15; // rcx
  __int64 (*v16)(void); // rax
  int v17; // eax
  unsigned int v18; // esi
  __int64 (__fastcall *v19)(CAtlasedRectsVisual *); // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+2Ch] [rbp-3Ch]
  char v25; // [rsp+30h] [rbp-38h]
  char v26; // [rsp+31h] [rbp-37h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( ((_DWORD)this[4] & 0xFFFFFFFE) != 0 )
  {
    v8 = (__int64 (__fastcall *)(CButton *, __int64, __int64))*((_QWORD *)*this + 4);
    if ( (char *)v8 == (char *)CTopLevelWindow::ValidateVisual )
    {
      v9 = CTopLevelWindow::ValidateVisual(this, a2, a3);
    }
    else if ( (char *)v8 == (char *)CTopLevelWindow3D::ValidateVisual )
    {
      v9 = CTopLevelWindow3D::ValidateVisual(this, a2, a3);
    }
    else
    {
      v9 = v8 == CButton::ValidateVisual
         ? CButton::ValidateVisual((CButton *)this, a2, a3)
         : ((__int64 (__fastcall *)(CVisualProxy **))v8)(this);
    }
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        85LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\containervisual.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  v4 = CVisual::RenderRecursive;
  v5 = 0;
LABEL_3:
  v6 = *((_DWORD *)this + 8);
  if ( (v6 & 1) != 0 && v5 < 3 )
  {
    ++v5;
    VisualCollection::GetIterator((__int64)(this + 18), (__int64)&v22);
    v11 = v26;
    v12 = v22;
    v13 = v25;
    v14 = v24;
    while ( v13 )
    {
      if ( !v11 )
      {
        goto LABEL_18;
      }
LABEL_19:
      if ( v14 == -1 )
      {
        v26 = 1;
LABEL_21:
        if ( v23 == *(_DWORD *)(v12 + 40) )
        {
          *((_DWORD *)this + 8) &= ~1u;
        }
        goto LABEL_3;
      }
      if ( v11 )
      {
        goto LABEL_21;
      }
      v15 = *(CContainerVisual **)(*(_QWORD *)(v12 + 8) + 8LL * v14);
      v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 48LL);
      if ( (char *)v16 == (char *)CContainerVisual::RenderRecursive )
      {
        v17 = CContainerVisual::RenderRecursive(v15);
      }
      else if ( (char *)v16 == (char *)v4 )
      {
        v17 = CVisual::RenderRecursive(v15, a2, (__int64)v4);
      }
      else
      {
        v17 = v16();
      }
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          98LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\containervisual.cpp",
          (const char *)(unsigned int)v17);
        return v18;
      }
      v4 = CVisual::RenderRecursive;
    }
    v14 = *(_DWORD *)(v12 + 32);
    v13 = 1;
LABEL_18:
    --v14;
    goto LABEL_19;
  }
  if ( (v6 & 0xFFFFFFFE) == 0 )
  {
    return 0LL;
  }
  v19 = (__int64 (__fastcall *)(CAtlasedRectsVisual *))*((_QWORD *)*this + 5);
  v20 = v19 == CAtlasedRectsVisual::ValidateVisualPostSubgraph
      ? CAtlasedRectsVisual::ValidateVisualPostSubgraph((CAtlasedRectsVisual *)this)
      : ((__int64 (__fastcall *)(CVisualProxy **, __int64, _QWORD))v19)(this, a2, v4);
  v21 = v20;
  if ( v20 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    119LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\containervisual.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
