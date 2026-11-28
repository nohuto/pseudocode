/*
 * XREFs of ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x18034B828
 * Callers:
 *     ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x18034B8C0 (--_GLaunchSettingsPageHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall LaunchSettingsPageHandler::~LaunchSettingsPageHandler(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(this + 1));
}
