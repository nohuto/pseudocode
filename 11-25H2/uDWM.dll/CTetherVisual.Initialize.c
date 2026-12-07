/*
 * XREFs of ?Initialize@CTetherVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCTetherVisual@@@@YAJ_KPEAPEAVCTetherVisual@@@Z
 * Callees:
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTetherVisual::Initialize(CTetherVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  void *Theme; // rax
  signed __int32 BitmapFromAtlas; // eax
  __int128 v6; // xmm0

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x32u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 3, 0LL, (struct CBitmapSource **)this + 38);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x34u, 0LL);
    }
    else
    {
      v6 = *(_OWORD *)(*((_QWORD *)this + 38) + 80LL);
      *((_BYTE *)this + 376) = 0;
      *(_OWORD *)((char *)this + 312) = v6;
    }
  }
  return v3;
}
