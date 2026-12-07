/*
 * XREFs of ??1CRunningShareSink@@UEAA@XZ
 * Callers:
 *     ??_ECRunningShareSink@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CRunningShareSink::~CRunningShareSink(CSafeElementProxy **this)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4, v2);
}
