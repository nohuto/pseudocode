/*
 * XREFs of ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z @ 0x18011F618
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18011ED7C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::_CalculateImageOrientationThreshold(CMultimonWallpaperState *this, char a2)
{
  const WCHAR *v3; // r8
  LSTATUS ValueW; // eax
  bool v6; // sf
  double v7; // xmm0_8
  int v8; // [rsp+40h] [rbp-18h] BYREF
  DWORD v9; // [rsp+44h] [rbp-14h] BYREF

  v8 = 0;
  v9 = 4;
  v3 = L"PanoramaThreshold";
  if ( !a2 )
    v3 = L"PanoramaPortraitThreshold";
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v3, 0x10u, 0LL, &v8, &v9);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( v6 || !v8 )
  {
    if ( a2 )
      v7 = DOUBLE_2_22;
    else
      v7 = DOUBLE_1_0;
  }
  else
  {
    v7 = (double)v8 / 1000.0;
  }
  *((double *)this + 42) = v7;
}
