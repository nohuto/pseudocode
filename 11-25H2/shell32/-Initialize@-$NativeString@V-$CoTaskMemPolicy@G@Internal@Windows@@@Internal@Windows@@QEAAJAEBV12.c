/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1802A7278
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1802A37FC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18033E900 (-GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z @ 0x18033F1B0 (-GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180353790 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        LPVOID *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[1];
  if ( v2 == -1LL )
  {
    if ( *a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(a1, *a2, v2);
}
