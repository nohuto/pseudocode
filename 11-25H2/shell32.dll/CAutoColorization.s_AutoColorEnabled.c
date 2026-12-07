/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 * Callers:
 *     ??0CAutoColorization@@QEAA@XZ
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callees:
 *     __security_check_cookie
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
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( v8 == 4 )
    {
      if ( v7 > 1 )
      {
        goto LABEL_4;
      }
      v3 = 0;
      v6 = v7 == 1;
    }
    else
    {
      if ( v9 != 4 || (unsigned __int16)(v7 - 48) > 1u )
      {
        goto LABEL_4;
      }
      v3 = 0;
      v6 = (_WORD)v7 == 49;
    }
    LOBYTE(v0) = v6;
  }
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
LABEL_4:
    v4 = 1;
  }
  if ( v4 || !v0 )
  {
    return 0;
  }
  return v2;
}
