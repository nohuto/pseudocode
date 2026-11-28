/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x1802FA600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *a2,
        bool *a3,
        bool *a4,
        struct IMiracastConnection **a5)
{
  struct IMiracastConnection **v5; // rsi
  int v7; // ebx
  struct IMiracastConnection **v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v7 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v13 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( *((_BYTE *)this + 80) )
  {
    v7 = -2147483634;
  }
  else
  {
    *a4 = *((_BYTE *)this + 83);
    *a2 = *((_BYTE *)this + 81);
    *a3 = *((_BYTE *)this + 82);
    if ( !*((_QWORD *)this + 13)
      || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5),
          v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMiracastConnection ***))this + 13))(
                 *((_QWORD *)this + 13),
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 &a5),
          v7 >= 0) )
    {
      v11 = a5;
      a5 = 0LL;
      *v5 = (struct IMiracastConnection *)v11;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v7;
}
