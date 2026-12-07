/*
 * XREFs of ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateBrush@CSystemBackdropVisual@@QEAAJ_N0000@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateSystemBackdropVisual(CWindowBackgroundTreatmentVisual **this)
{
  CMILRefCountBase ****v2; // rbx
  int inserted; // esi
  char IsHighContrastMode; // al
  __int64 v6; // r9
  bool v7; // r8
  __int64 v8; // r8
  int updated; // eax
  unsigned int v10; // ebx
  int EffectiveSystemBackdropType; // esi
  CBaseObject **v12; // rcx
  __int64 v13; // rdx
  CMILRefCountBase ***v14; // rcx
  bool v15; // [rsp+20h] [rbp-28h]
  struct _MARGINS v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned int)(*((_DWORD *)this + 200) - 2) <= 2 )
  {
    EffectiveSystemBackdropType = CTopLevelWindow::GetEffectiveSystemBackdropType((__int64)this);
    if ( EffectiveSystemBackdropType == 3 )
    {
      CWindowBackgroundTreatmentVisual::EnableTreatment(this[27]);
    }
    v2 = (CMILRefCountBase ****)(this + 35);
    if ( std::operator==<CWindowBorder::CCachedBorderBrush>(this + 35) )
    {
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v12);
      inserted = CSystemBackdropVisual::Create(EffectiveSystemBackdropType, this + 35);
      if ( inserted < 0 )
      {
        v13 = 344LL;
        goto LABEL_17;
      }
      inserted = CContainerVisual::InsertChildAfter(this[31], *v2, 0LL);
      if ( inserted < 0 )
      {
        v13 = 347LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        return (unsigned int)inserted;
      }
    }
  }
  else
  {
    v2 = (CMILRefCountBase ****)(this + 35);
    if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(this + 35) )
    {
      inserted = CContainerVisual::RemoveChild(this[31], (struct CVisualProxy **)*v2);
      if ( inserted < 0 )
      {
        v13 = 362LL;
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)v2);
    }
  }
  if ( !Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(v2) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 200) != 4 )
  {
    v14 = *v2;
    v16 = 0LL;
    CVisual::SetInsetFromParent((struct _MARGINS *)v14, &v16);
    goto LABEL_7;
  }
  inserted = CTopLevelWindow::ResizeVisualToTitlebar((CTopLevelWindow *)this, (struct CVisual *)*v2);
  if ( inserted < 0 )
  {
    v13 = 371LL;
    goto LABEL_17;
  }
LABEL_7:
  IsHighContrastMode = CDesktopManager::IsHighContrastMode();
  v15 = v7;
  LOBYTE(v8) = *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL);
  updated = CSystemBackdropVisual::UpdateBrush(
              (CSystemBackdropVisual *)*v2,
              (*(_BYTE *)(v6 + 736) & 2) != 0,
              v8,
              IsHighContrastMode,
              v15,
              (unsigned __int8)~*((_BYTE *)this + 201) >> 7);
  v10 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    384LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)updated);
  return v10;
}
