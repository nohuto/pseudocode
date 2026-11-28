/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x18045CCE4
 * Callers:
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x18030B030 (SHELL32_TryVirtualDiscImageDriveEject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18024CAEC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045CC10 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045CE34 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045DB50 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EjectDiscImageWithElevation(const unsigned __int16 *a1, HWND a2)
{
  HRESULT TypeFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v6) = 0;
  TypeFromPath = GetTypeFromPath(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&v6);
  if ( TypeFromPath >= 0 )
  {
    if ( (unsigned __int8)ElevationRequiredForTypes((unsigned int)v6) )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      TypeFromPath = CoCreateInstanceAsAdmin(
                       a2,
                       &CLSID_ElevatableDiscImageMount,
                       &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                       &v6);
      if ( TypeFromPath >= 0 )
        TypeFromPath = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v6 + 40LL))(v6, a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (unsigned int)v6);
    }
  }
  return (unsigned int)TypeFromPath;
}
