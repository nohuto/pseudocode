/*
 * XREFs of ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 * Callers:
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callees:
 *     ?_IsShadowPartApplicableFromFlags@CAccent@@IEAA_NH@Z
 *     ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 *     ?DisconnectFromParent@CAtlasedImage@@QEAAXXZ
 *     ?GetInactiveFrame@CTopLevelWindow@@CAPEAUWindowFrame@1@XZ
 *     ?GetWindowFramePart@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAUWindowFrame@1@I@Z
 *     ?InsertAfterAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@0@Z
 *     ?IsGlassSheetNCAreaPart@CTopLevelWindow@@CA_NI@Z
 *     ?IsShadowNCAreaPart@CTopLevelWindow@@CA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetHiddenMargins@CAtlasedImage@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 */

__int64 __fastcall CAccent::_UpdateBorderShadowParts(struct CAtlasedImage **this)
{
  unsigned __int32 v2; // ebp
  struct CAtlasedImage *v3; // r12
  struct CTopLevelWindow::WindowFrame *InactiveFrame; // r15
  unsigned int i; // esi
  struct CAtlasedImage **v6; // rdi
  signed __int32 v7; // eax
  struct CAtlasedImage **v8; // r9
  signed __int32 v9; // eax
  struct tagSIZE *WindowFramePart; // r14
  int v11; // ecx
  CAtlasedImage *v13; // rcx
  CAtlasedImage *v14; // rcx
  CAtlasedImage *v15; // rcx
  CAtlasedImage *v16; // rcx
  CAtlasedImage *v17; // rcx
  CAtlasedImage *v18; // rcx
  CAtlasedImage *v19; // rcx
  CAtlasedImage *v20; // rcx

  v2 = 0;
  v3 = 0LL;
  InactiveFrame = CTopLevelWindow::GetInactiveFrame();
  for ( i = 0; i < 0x16; ++i )
  {
    v6 = &this[i + 45];
    if ( !*v6 )
    {
      v7 = CAtlasedImage::Create(&this[i + 45]);
      v2 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x12Du, 0LL);
        return v2;
      }
      *((_DWORD *)*v6 + 30) = i;
      v9 = CAtlasedRectsVisual::InsertAfterAtlasImage(this[43], *v6, v3, v8);
      v2 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x134u, 0LL);
        return v2;
      }
    }
    if ( InactiveFrame )
    {
      WindowFramePart = (struct tagSIZE *)CTopLevelWindow::GetWindowFramePart(InactiveFrame, i);
    }
    else
    {
      WindowFramePart = 0LL;
    }
    CAtlasedImage::SetBitmapSource(*v6, (struct CBitmapSource *)WindowFramePart);
    if ( (!CTopLevelWindow::IsShadowNCAreaPart(i) || *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 17))
      && WindowFramePart
      && !CTopLevelWindow::IsGlassSheetNCAreaPart(v11)
      && CAccent::_IsShadowPartApplicableFromFlags((CAccent *)this, i) )
    {
      CAtlasedImage::SetSize((struct tagSIZE *)*v6, WindowFramePart + 3);
      v3 = *v6;
    }
    else
    {
      CAtlasedImage::DisconnectFromParent((CAtlasedRectsVisual **)*v6);
      if ( *v6 )
      {
        CBaseObject::Release(*v6);
        *v6 = 0LL;
      }
    }
  }
  v13 = this[45];
  if ( v13 )
  {
    CAtlasedImage::SetHiddenMargins(v13, 0);
  }
  v14 = this[46];
  if ( v14 )
  {
    CAtlasedImage::SetHiddenMargins(v14, 0);
  }
  v15 = this[47];
  if ( v15 )
  {
    CAtlasedImage::SetHiddenMargins(v15, 0);
  }
  v16 = this[48];
  if ( v16 )
  {
    CAtlasedImage::SetHiddenMargins(v16, 0);
  }
  v17 = this[49];
  if ( v17 )
  {
    CAtlasedImage::SetHiddenMargins(v17, 0);
  }
  v18 = this[50];
  if ( v18 )
  {
    CAtlasedImage::SetHiddenMargins(v18, 0);
  }
  v19 = this[51];
  if ( v19 )
  {
    CAtlasedImage::SetHiddenMargins(v19, 0);
  }
  v20 = this[52];
  if ( v20 )
  {
    CAtlasedImage::SetHiddenMargins(v20, 0);
  }
  return v2;
}
