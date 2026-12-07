/*
 * XREFs of ?Initialize@StartupApproval@StartupDB@@QEAAJPEAUHKEY__@@PEBG1K@Z
 * Callers:
 *     ?IsStartupAppEnabled@StartupAppMonitor@@CA_NPEAUHKEY__@@PEBG1@Z
 * Callees:
 *     ?Uninitialize@StartupApproval@StartupDB@@QEAAXXZ
 */

__int64 __fastcall StartupDB::StartupApproval::Initialize(
        PHKEY phkResult,
        HKEY hKey,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int32 v7; // ebx
  HKEY hKeya; // [rsp+50h] [rbp+18h] BYREF

  hKeya = (HKEY)a3;
  StartupDB::StartupApproval::Uninitialize(phkResult);
  if ( *((_DWORD *)phkResult + 2) )
  {
    *phkResult = (HKEY)((*((_DWORD *)phkResult + 2) != 1) + 1LL);
    return 0;
  }
  hKeya = 0LL;
  if ( RegOpenKeyExW(
         hKey,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartupApproved",
         0,
         0x101u,
         &hKeya)
    || (v7 = RegOpenKeyExW(hKeya, a4, 0, 0x101u, phkResult), RegCloseKey(hKeya), v7) )
  {
    *phkResult = (HKEY)1;
    return 0;
  }
  return v7;
}
