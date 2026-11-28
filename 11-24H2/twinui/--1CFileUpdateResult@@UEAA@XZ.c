/*
 * XREFs of ??1CFileUpdateResult@@UEAA@XZ @ 0x180298CF4
 * Callers:
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x180298D40 (--_ECFileUpdateResult@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFileUpdateResult::~CFileUpdateResult(CFileUpdateResult *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
