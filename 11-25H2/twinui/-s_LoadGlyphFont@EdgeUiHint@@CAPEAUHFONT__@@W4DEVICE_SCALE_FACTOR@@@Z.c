/*
 * XREFs of ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DA104
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801D9D78 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
HFONT __fastcall EdgeUiHint::s_LoadGlyphFont(enum DEVICE_SCALE_FACTOR a1)
{
  __int64 v2; // r8
  HFONT v3; // rbx
  unsigned __int16 v5; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 *v6; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v7[4]; // [rsp+40h] [rbp-39h] BYREF
  LOGFONTW lf; // [rsp+60h] [rbp-19h] BYREF

  memset_0(&lf, 0, sizeof(lf));
  memset(v7, 0, 24);
  v6 = 0LL;
  v5 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x3391u,
         v2,
         (const unsigned __int16 **)&v6,
         &v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v7,
              (__int64)v6,
              v5) >= 0 )
  {
    StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)v7[0]);
  }
  lf.lfHeight = (int)(float)((float)(16 * a1) / -100.0);
  lf.lfWeight = 350;
  v3 = CreateFontIndirectW(&lf);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return v3;
}
