/*
 * XREFs of ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix@@@details@wil@@QEAA_NXZ
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?DisconnectFromParent@CAtlasedImage@@QEAAXXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetBorderStyle@CTopLevelWindow@@AEAA?AW4BorderStyle@CWindowBorder@@XZ
 *     ?GetFloatCornerRadiusForCurrentStyle@CTopLevelWindow@@QEAAMXZ
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 *     ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 *     ?GetWindowFramePart@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAUWindowFrame@1@I@Z
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?InsertAfterAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@0@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetHiddenMargins@CAtlasedImage@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     __security_check_cookie
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateWindowVisuals(CAtlasedImage **this)
{
  struct tagSIZE *WindowFramePart; // r14
  unsigned int updated; // ebx
  CTopLevelWindow *v3; // r12
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct CTopLevelWindow::WindowFrame *v7; // r15
  CVisual *v8; // rcx
  char v9; // bp
  char v10; // cl
  unsigned int v11; // esi
  struct CAtlasedImage **v12; // rdi
  CAtlasedRectsVisual **v13; // rcx
  CMILRefCountBase ****v14; // rdi
  struct CVisualProxy **v15; // rdx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  float FloatCornerRadiusForCurrentStyle; // xmm0_4
  int v25; // ecx
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  __int64 v28; // r14
  int ShadowStyle; // ebp
  int BorderStyle; // esi
  CTopLevelWindow *v31; // rcx
  struct _D3DCOLORVALUE *RoundedBorderColor; // rdi
  int v33; // ebx
  struct tagRECT *BorderRect; // rax
  int v35; // eax
  __int64 v36; // rdx
  CContainerVisual *v37; // rcx
  signed __int32 v38; // eax
  bool IsHighContrastMode; // al
  signed __int32 v40; // eax
  struct CAtlasedImage **v41; // r9
  struct CAtlasedImage *v42; // r8
  signed __int32 v43; // eax
  CAtlasedImage *v44; // r8
  signed __int32 v45; // eax
  signed __int32 inserted; // eax
  char v47; // [rsp+40h] [rbp-78h]
  struct tagRECT v49; // [rsp+50h] [rbp-68h] BYREF
  struct _D3DCOLORVALUE v50; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  WindowFramePart = 0LL;
  updated = 0;
  v3 = (CTopLevelWindow *)this;
  if ( !IsOpenThemeDataPresent() )
  {
    return updated;
  }
  if ( !*((_BYTE *)v3 + 852) )
  {
    FloatCornerRadiusForCurrentStyle = CTopLevelWindow::GetFloatCornerRadiusForCurrentStyle(v3, v4, v5, v6);
    v25 = *((_DWORD *)v3 + 146);
    if ( (v25 & 0x20) != 0 || CTopLevelWindow::HasRenderedBorder(v25) || FloatCornerRadiusForCurrentStyle > 0.0 )
    {
      v28 = *((_QWORD *)v3 + 28);
      ShadowStyle = CTopLevelWindow::GetShadowStyle((__int64)v3, v21, v22, v23);
      BorderStyle = CTopLevelWindow::GetBorderStyle((__int64)v3);
      RoundedBorderColor = CTopLevelWindow::GetRoundedBorderColor(v31, &v50);
      v33 = *(_DWORD *)(*((_QWORD *)v3 + 89) + 348LL);
      BorderRect = CTopLevelWindow::GetBorderRect(v3, &v49, 0);
      v35 = CWindowBorder::SetBorderParameters(
              v28,
              BorderRect,
              FloatCornerRadiusForCurrentStyle,
              v33,
              &RoundedBorderColor->r,
              BorderStyle,
              ShadowStyle);
      WindowFramePart = 0LL;
      updated = v35;
      if ( v35 < 0 )
      {
        v36 = 2328LL;
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppRoundedCornerOpacityFix>::GetImpl'::`2'::impl)
             && (updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(v3, 1), (updated & 0x80000000) != 0) )
      {
        v36 = 2334LL;
      }
      else
      {
        updated = CWindowBorder::EnableBorder(*((CWindowBorder **)v3 + 28), 1);
        if ( (updated & 0x80000000) == 0 )
        {
          goto LABEL_3;
        }
        v36 = 2337LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)updated);
      return updated;
    }
    CWindowBorder::EnableBorder(*((CWindowBorder **)v3 + 28), 0);
  }
LABEL_3:
  v7 = CTopLevelWindow::ChooseWindowFrame(v3, *((_DWORD *)v3 + 146), 0);
  v8 = (CVisual *)*((_QWORD *)v3 + 31);
  v9 = (*((_DWORD *)v3 + 146) & 0x20000) != 0;
  *(_QWORD *)&v50.r = v7;
  CVisual::SetRTLMirror(v8, v9);
  CVisual::SetRTLMirror(*((CVisual **)v3 + 69), v9);
  if ( !v7 || (IsHighContrastMode = CDesktopManager::IsHighContrastMode(), v10 = 1, !IsHighContrastMode) )
  {
    v10 = 0;
  }
  v47 = v10;
  v11 = 0;
  *(_QWORD *)&v49.left = 0LL;
  while ( v11 < 0x16 )
  {
    v12 = (struct CAtlasedImage **)((char *)v3 + 8 * v11 + 304);
    if ( v10 && !CTopLevelWindow::IsShadowNCAreaPart(v11) )
    {
      WindowFramePart = (struct tagSIZE *)CTopLevelWindow::GetWindowFramePart(v7, v11);
    }
    v13 = (CAtlasedRectsVisual **)*v12;
    if ( WindowFramePart )
    {
      if ( !v13 )
      {
        v40 = CAtlasedImage::Create((struct CAtlasedImage **)v3 + v11 + 38);
        updated = v40;
        if ( v40 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v40, 0x94Du, 0LL);
          return updated;
        }
        v42 = *(struct CAtlasedImage **)&v49.left;
        *((_DWORD *)*v12 + 30) = v11;
        v43 = CAtlasedRectsVisual::InsertAfterAtlasImage(*((CAtlasedRectsVisual **)v3 + 33), *v12, v42, v41);
        updated = v43;
        if ( v43 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, 0x952u, 0LL);
          return updated;
        }
      }
      CAtlasedImage::SetBitmapSource(*v12, (struct CBitmapSource *)WindowFramePart);
      CAtlasedImage::SetSize((struct tagSIZE *)*v12, WindowFramePart + 3);
      WindowFramePart = 0LL;
      *(_QWORD *)&v49.left = *v12;
    }
    else if ( v13 )
    {
      CAtlasedImage::DisconnectFromParent(v13);
      if ( *v12 )
      {
        CBaseObject::Release(*v12);
        *v12 = 0LL;
      }
    }
    v10 = v47;
    ++v11;
  }
  if ( v10 )
  {
    if ( CTopLevelWindow::IsSheetOfGlass(v3) )
    {
      CAtlasedImage::SetHiddenMargins(v44, 10);
      CAtlasedImage::SetHiddenMargins(this[39], 8);
      CAtlasedImage::SetHiddenMargins(this[40], 9);
      CAtlasedImage::SetHiddenMargins(this[41], 2);
      CAtlasedImage::SetHiddenMargins(this[42], 1);
      CAtlasedImage::SetHiddenMargins(this[43], 6);
      CAtlasedImage::SetHiddenMargins(this[44], 4);
      CAtlasedImage::SetHiddenMargins(this[45], 5);
      v3 = (CTopLevelWindow *)this;
      CAtlasedImage::SetHiddenMargins(this[47], 10);
      CAtlasedImage::SetHiddenMargins(this[48], 8);
      CAtlasedImage::SetHiddenMargins(this[49], 9);
      CAtlasedImage::SetHiddenMargins(this[50], 2);
      CAtlasedImage::SetHiddenMargins(this[51], 1);
      CAtlasedImage::SetHiddenMargins(this[52], 6);
      CAtlasedImage::SetHiddenMargins(this[53], 4);
      CAtlasedImage::SetHiddenMargins(this[54], 5);
      v7 = *(struct CTopLevelWindow::WindowFrame **)&v50.r;
    }
    else
    {
      CAtlasedImage::SetHiddenMargins(v44, 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 39), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 40), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 41), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 42), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 43), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 44), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 45), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 47), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 48), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 49), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 50), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 51), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 52), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 53), 0);
      CAtlasedImage::SetHiddenMargins(*((CAtlasedImage **)v3 + 54), 0);
    }
  }
  v14 = (CMILRefCountBase ****)((char *)v3 + 536);
  v15 = (struct CVisualProxy **)*((_QWORD *)v3 + 67);
  if ( (*((_DWORD *)v3 + 146) & 0x10080) != 0 )
  {
    if ( !v15 )
    {
      v45 = CImage::Create((struct CImage **)v3 + 67);
      updated = v45;
      if ( v45 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x990u, 0LL);
        return updated;
      }
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)v3 + 31),
                   *v14,
                   *((CMILRefCountBase ****)v3 + 33));
      updated = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x991u, 0LL);
        return updated;
      }
      CVisual::SetDirtyFlags(v3, 0x20000);
    }
    *((_DWORD *)*v14 + 32) = (*((_DWORD *)v3 + 146) & 0x80 | 0x100u) >> 7;
    CVisual::SetRTLMirror((CVisual *)*v14, v9);
  }
  else if ( v15 )
  {
    v37 = v15[3];
    if ( v37 )
    {
      v38 = CContainerVisual::RemoveChild(v37, v15);
      updated = v38;
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0x9A0u, 0LL);
        return updated;
      }
      CVisual::SetDirtyFlags(v3, 4096);
    }
    if ( *v14 )
    {
      CBaseObject::Release((CBaseObject *)*v14);
      *v14 = 0LL;
    }
  }
  v16 = CTopLevelWindow::EnsureClientAreaNode(v3);
  updated = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x9A9u, 0LL);
  }
  else
  {
    *((_DWORD *)v3 + 200) = CTopLevelWindow::CalculateBackgroundType(v3);
    v17 = CTopLevelWindow::UpdateHolographicSlate(v3);
    updated = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x9AEu, 0LL);
    }
    else
    {
      v18 = CTopLevelWindow::UpdateSystemBackdropVisual((CWindowBackgroundTreatmentVisual **)v3);
      updated = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x9B0u, 0LL);
      }
      else
      {
        v19 = CTopLevelWindow::UpdateButtonVisuals(v3, v7);
        updated = v19;
        if ( v19 >= 0 )
        {
          v26 = CTopLevelWindow::UpdateCaptionAccentColor(v3);
          updated = v26;
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x9B5u, 0LL);
          }
          else
          {
            v27 = CTopLevelWindow::UpdateText(v3, v7);
            updated = v27;
            if ( v27 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x9B8u, 0LL);
            }
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x9B3u, 0LL);
        }
      }
    }
  }
  return updated;
}
