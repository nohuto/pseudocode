/*
 * XREFs of ??1LaunchSpotlightHotspotHandler@@EEAA@XZ @ 0x18010F9C0
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z @ 0x180353608 (--_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(LaunchSpotlightHotspotHandler *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 200);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 152);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSpotlightHotspotHandler *)((char *)this + 8));
}
