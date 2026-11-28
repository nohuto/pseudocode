/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18015EB44
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18015E8EC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x18015E978 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x1804F34D4 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804F5348 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char CAutoColorization::s_AutoColorEnabled(void)
{
  int v0; // ebx
  LSTATUS ValueW; // eax
  char v2; // dl
  int v3; // ecx
  bool v4; // sf
  bool v6; // zf
  unsigned int v7; // [rsp+40h] [rbp-28h] BYREF
  DWORD v8; // [rsp+44h] [rbp-24h] BYREF
  DWORD v9; // [rsp+48h] [rbp-20h] BYREF

  v9 = 4;
  v0 = 0;
  v8 = 0;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0x10000012u, &v8, &v7, &v9);
  v2 = 1;
  v3 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
      goto LABEL_4;
  }
  else
  {
    if ( v8 == 4 )
    {
      if ( v7 > 1 )
        goto LABEL_4;
      v3 = 0;
      v6 = v7 == 1;
    }
    else
    {
      if ( v9 != 4 || (unsigned __int16)(v7 - 48) > 1u )
        goto LABEL_4;
      v3 = 0;
      v6 = (_WORD)v7 == 49;
    }
    LOBYTE(v0) = v6;
  }
  v4 = v3 < 0;
  if ( v3 > 0 )
LABEL_4:
    v4 = 1;
  if ( v4 || !v0 )
    return 0;
  return v2;
}
