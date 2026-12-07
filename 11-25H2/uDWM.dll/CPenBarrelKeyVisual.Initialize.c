/*
 * XREFs of ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CPenBarrelKeyVisual::Initialize(CPenBarrelKeyVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  void *Theme; // rax
  signed __int32 BitmapFromAtlas; // eax
  CMILRefCountBase ****v6; // rsi
  CDesktopManager *v7; // rax
  signed __int32 v8; // eax
  signed __int32 v9; // eax

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x30u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(2);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 1, 0LL, (struct CBitmapSource **)this + 34);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x33u, 0LL);
    }
    else
    {
      v6 = (CMILRefCountBase ****)((char *)this + 280);
      v7 = CDesktopManager::s_pDesktopManagerInstance;
      *((_QWORD *)this + 36) = *(_QWORD *)(*((_QWORD *)this + 34) + 24LL);
      *((_DWORD *)this + 74) = (int)(*((double *)v7 + 52) * 20.0);
      v8 = CImage::Create((struct CImage **)this + 35);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x39u, 0LL);
      }
      else
      {
        v9 = CContainerVisual::AddChild(this, *v6);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x3Au, 0LL);
        }
        else
        {
          CVisual::SetSize((CVisual *)*v6, (const struct tagSIZE *)this + 36);
        }
      }
    }
  }
  return v3;
}
