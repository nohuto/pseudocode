/*
 * XREFs of ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?ShouldAnimateShowWindow@CStoryboard@@SA_NPEBVCWindowData@@@Z
 * Callees:
 *     ?IsImmersiveAppBand@CImmersiveState@@SA_NW4ZBID@@@Z
 *     ?IsLauncherShownAboveRect@CImmersiveState@@QEAA_NAEBUtagRECT@@@Z
 */

char __fastcall CImmersiveState::IsLauncherShownAboveWindow(CImmersiveState *this, const struct CWindowData *a2)
{
  bool IsImmersiveAppBand; // al
  const struct tagRECT *v3; // rdx
  unsigned int v4; // ecx
  CImmersiveState *v5; // r8
  char v6; // r9
  int v7; // eax

  IsImmersiveAppBand = CImmersiveState::IsImmersiveAppBand(*((_DWORD *)a2 + 32), (__int64)a2, (__int64)this);
  v6 = 0;
  if ( IsImmersiveAppBand || v4 <= 0xC && (v7 = 4130, _bittest(&v7, v4)) )
  {
    if ( CImmersiveState::IsLauncherShownAboveRect(v5, v3 + 3) )
    {
      return 1;
    }
  }
  return v6;
}
