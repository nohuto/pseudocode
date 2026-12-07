/*
 * XREFs of ??1CFileUpdateResult@@UEAA@XZ
 * Callers:
 *     ??_ECFileUpdateResult@@UEAAPEAXI@Z
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CFileUpdateResult::~CFileUpdateResult(CFileUpdateResult *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
