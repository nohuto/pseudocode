/*
 * XREFs of ??1CFileUpdateResult@@UEAA@XZ @ 0x180297D54
 * Callers:
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x180297DA0 (--_ECFileUpdateResult@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFileUpdateResult::~CFileUpdateResult(CFileUpdateResult *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
