/*
 * XREFs of ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x1803B1240
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803B1898 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012DBBC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801B0940 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

void __fastcall DevicesUI::_ProjectUpdateErrorString(DirectUI::Element **this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v5; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 *v6; // [rsp+70h] [rbp+20h] BYREF

  memset(v4, 0, 24);
  v6 = 0LL;
  v5 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2567u,
         a3,
         (const unsigned __int16 **)&v6,
         &v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)v4,
              (char *)v6,
              v5) >= 0 )
  {
    DirectUI::Element::SetContentString(this[61], v4[0]);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v4);
}
