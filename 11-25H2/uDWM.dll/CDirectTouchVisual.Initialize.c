/*
 * XREFs of ?Initialize@CDirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CDirectTouchVisual::Initialize(CDirectTouchVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  void *Theme; // rax
  struct CBitmapSource **v5; // r9
  signed __int32 v6; // eax
  signed __int32 BitmapFromAtlas; // eax
  CMILRefCountBase ****v9; // rsi
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x25u, 0LL);
    return v3;
  }
  Theme = (void *)CDesktopManager::GetTheme(1);
  v5 = (struct CBitmapSource **)((char *)this + 376);
  if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20) + 324LL) )
  {
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 7, 0LL, v5);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x2Bu, 0LL);
      return v3;
    }
  }
  else
  {
    v6 = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 2, 0LL, v5);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2Fu, 0LL);
      return v3;
    }
  }
  v9 = (CMILRefCountBase ****)((char *)this + 368);
  *((_QWORD *)this + 35) = *(_QWORD *)(*((_QWORD *)this + 47) + 24LL);
  *((_BYTE *)this + 360) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 1065353216;
  *((_DWORD *)this + 78) = 1065353216;
  *((_DWORD *)this + 79) = 1068708659;
  *((_DWORD *)this + 80) = 1067030938;
  *((_DWORD *)this + 75) = 1033476506;
  *((_DWORD *)this + 81) = 1028443341;
  *((_DWORD *)this + 72) = 1040522936;
  *((_DWORD *)this + 73) = 1061481551;
  *((_DWORD *)this + 74) = 1047285445;
  v10 = CImage::Create((struct CImage **)this + 46);
  v3 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x43u, 0LL);
  }
  else
  {
    v11 = CContainerVisual::AddChild(this, *v9);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x44u, 0LL);
    }
    else
    {
      CVisual::SetSize((CVisual *)*v9, (const struct tagSIZE *)this + 35);
      *((_QWORD *)this + 42) = 0LL;
      *((_QWORD *)this + 43) = 0LL;
      *((_QWORD *)this + 44) = 0LL;
      *((_BYTE *)this + 240) = 0;
    }
  }
  return v3;
}
