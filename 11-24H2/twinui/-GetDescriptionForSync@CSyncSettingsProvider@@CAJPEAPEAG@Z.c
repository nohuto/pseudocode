/*
 * XREFs of ?GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z @ 0x1802DDEE0
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DDF80 (-GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012DBBC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::GetDescriptionForSync(unsigned __int16 **a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned __int16 *v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  unsigned __int16 v9; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v10; // [rsp+78h] [rbp+28h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v4 = -2147467259;
  v10 = 0LL;
  v9 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x15CEu,
         a3,
         (const unsigned __int16 **)&v10,
         &v9) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v6,
           (__int64)v10,
           v9);
    if ( v4 >= 0 )
    {
      *a1 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)v4;
}
