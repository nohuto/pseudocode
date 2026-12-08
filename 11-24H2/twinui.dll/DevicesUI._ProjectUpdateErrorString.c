/*
 * XREFs of ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 */

void __fastcall DevicesUI::_ProjectUpdateErrorString(DevicesUI *this, __int64 a2, __int64 a3)
{
  HSTRING_HEADER v4; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v5; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 *v6; // [rsp+70h] [rbp+20h] BYREF

  memset(&v4, 0, sizeof(v4));
  v6 = 0LL;
  v5 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2567u,
         a3,
         (const unsigned __int16 **)&v6,
         &v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v4,
              (char *)v6,
              v5) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 61), (__int64)v4.Reserved.Reserved1);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v4);
}
