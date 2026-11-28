/*
 * XREFs of ??1OneShotTimer@@UEAA@XZ @ 0x1803614C8
 * Callers:
 *     ??_EOneShotTimer@@UEAAPEAXI@Z @ 0x180361740 (--_EOneShotTimer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall OneShotTimer::~OneShotTimer(OneShotTimer *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
