/*
 * XREFs of ??1CRunningShareSink@@UEAA@XZ @ 0x1803021BC
 * Callers:
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x180302410 (--_ECRunningShareSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051710 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E1C88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CRunningShareSink::~CRunningShareSink(CSafeElementProxy **this)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4);
}
