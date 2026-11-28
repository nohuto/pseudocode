/*
 * XREFs of ??1CRunningShareSink@@UEAA@XZ @ 0x180300FBC
 * Callers:
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z @ 0x180301210 (--_ECRunningShareSink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051720 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0A88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CRunningShareSink::~CRunningShareSink(CSafeElementProxy **this)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4);
}
