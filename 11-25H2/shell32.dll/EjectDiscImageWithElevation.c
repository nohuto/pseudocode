/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 * Callers:
 *     SHELL32_TryVirtualDiscImageDriveEject
 * Callees:
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EjectDiscImageWithElevation(const unsigned __int16 *a1, HWND a2)
{
  int TypeFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v6) = 0;
  TypeFromPath = GetTypeFromPath(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&v6);
  if ( TypeFromPath >= 0 )
  {
    if ( ElevationRequiredForTypes((char)v6) )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      TypeFromPath = CoCreateInstanceAsAdmin(
                       a2,
                       &CLSID_ElevatableDiscImageMount,
                       &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                       &v6);
      if ( TypeFromPath >= 0 )
      {
        TypeFromPath = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v6 + 40LL))(v6, a1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (int)v6);
    }
  }
  return (unsigned int)TypeFromPath;
}
