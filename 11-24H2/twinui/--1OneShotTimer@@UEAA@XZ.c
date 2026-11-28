/*
 * XREFs of ??1OneShotTimer@@UEAA@XZ @ 0x1803621E8
 * Callers:
 *     ??_EOneShotTimer@@UEAAPEAXI@Z @ 0x180362460 (--_EOneShotTimer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall OneShotTimer::~OneShotTimer(OneShotTimer *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
