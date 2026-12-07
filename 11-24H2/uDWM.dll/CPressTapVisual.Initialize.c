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
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int32 v5; // esi
  void *Theme; // rax
  struct CBitmapSource **v7; // r9
  signed __int32 BitmapFromAtlas; // eax
  int MinimumContactWidth; // eax
  CMILRefCountBase ****v10; // r15
  signed __int32 v11; // eax
  CMILRefCountBase ****v12; // r14
  signed __int32 v13; // eax

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v5 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x22u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1, v3, v4, (char *)this + 256);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 2, 0LL, v7);
    v5 = BitmapFromAtlas;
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
      v10 = (CMILRefCountBase ****)((char *)this + 304);
      *((_DWORD *)this + 75) = MinimumContactWidth;
      *((_DWORD *)this + 73) = MinimumContactWidth;
      *((_DWORD *)this + 74) = MinimumContactWidth;
      *((_DWORD *)this + 72) = MinimumContactWidth;
      v11 = CImage::Create((struct CImage **)this + 38);
      v5 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x43u, 0LL);
      }
      else
      {
        v12 = (CMILRefCountBase ****)((char *)this + 312);
        v13 = CImage::Create((struct CImage **)this + 39);
        v5 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x44u, 0LL);
        }
        else
        {
          CContainerVisual::AddChild(this, *v10);
          CContainerVisual::AddChild(this, *v12);
          CVisual::SetSize((CVisual *)*v10, (const struct tagSIZE *)this + 36);
          CVisual::SetSize((CVisual *)*v12, (const struct tagSIZE *)this + 37);
        }
      }
    }
  }
  return v5;
}
