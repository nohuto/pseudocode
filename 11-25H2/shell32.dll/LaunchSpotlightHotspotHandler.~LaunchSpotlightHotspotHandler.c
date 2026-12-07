/*
 * XREFs of ??1LaunchSpotlightHotspotHandler@@EEAA@XZ
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 19);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(this + 1));
}
