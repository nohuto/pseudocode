/*
 * XREFs of ?Initialize@CPressTapVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetMinimumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CPressTapVisual::Initialize(CPressTapVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // esi
  void *Theme; // rax
  struct CBitmapSource **v5; // r9
  signed __int32 BitmapFromAtlas; // eax
  int MinimumContactWidth; // eax
  CMILRefCountBase ****v8; // r15
  signed __int32 v9; // eax
  CMILRefCountBase ****v10; // r14
  signed __int32 v11; // eax

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x22u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 2, 0LL, v5);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x25u, 0LL);
    }
    else
    {
      *((_DWORD *)this + 87) = 0;
      *((_DWORD *)this + 88) = 0;
      *((_QWORD *)this + 45) = 0LL;
      *((_DWORD *)this + 83) = 1067030938;
      *((_DWORD *)this + 84) = 1072064102;
      *((_DWORD *)this + 85) = 1065353216;
      *((_DWORD *)this + 86) = 1067869798;
      *((_DWORD *)this + 89) = 150;
      *((_DWORD *)this + 80) = 1050253722;
      *((_DWORD *)this + 81) = 1059760811;
      *((_DWORD *)this + 82) = 1051372203;
      *((_BYTE *)this + 240) = 0;
      MinimumContactWidth = CContactManager::GetMinimumContactWidth(0LL);
      v8 = (CMILRefCountBase ****)((char *)this + 304);
      *((_DWORD *)this + 75) = MinimumContactWidth;
      *((_DWORD *)this + 73) = MinimumContactWidth;
      *((_DWORD *)this + 74) = MinimumContactWidth;
      *((_DWORD *)this + 72) = MinimumContactWidth;
      v9 = CImage::Create((struct CImage **)this + 38);
      v3 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x43u, 0LL);
      }
      else
      {
        v10 = (CMILRefCountBase ****)((char *)this + 312);
        v11 = CImage::Create((struct CImage **)this + 39);
        v3 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x44u, 0LL);
        }
        else
        {
          CContainerVisual::AddChild(this, *v8);
          CContainerVisual::AddChild(this, *v10);
          CVisual::SetSize((CVisual *)*v8, (const struct tagSIZE *)this + 36);
          CVisual::SetSize((CVisual *)*v10, (const struct tagSIZE *)this + 37);
        }
      }
    }
  }
  return v3;
}
