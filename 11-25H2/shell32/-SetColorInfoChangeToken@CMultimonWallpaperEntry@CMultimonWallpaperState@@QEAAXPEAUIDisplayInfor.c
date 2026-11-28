/*
 * XREFs of ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z @ 0x1805042DC
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011A708 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ @ 0x180163CE8 (-ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        struct Windows::Graphics::Display::IDisplayInformation5 *a2,
        struct EventRegistrationToken a3)
{
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(this);
  if ( a2 )
  {
    if ( *((struct Windows::Graphics::Display::IDisplayInformation5 **)this + 363) != a2 )
    {
      (*(void (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = *((_QWORD *)this + 363);
      *((_QWORD *)this + 363) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    *((struct EventRegistrationToken *)this + 364) = a3;
  }
}
