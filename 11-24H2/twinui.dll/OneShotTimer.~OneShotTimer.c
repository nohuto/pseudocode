/*
 * XREFs of ??1OneShotTimer@@UEAA@XZ
 * Callers:
 *     ??_EOneShotTimer@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall OneShotTimer::~OneShotTimer(OneShotTimer *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
