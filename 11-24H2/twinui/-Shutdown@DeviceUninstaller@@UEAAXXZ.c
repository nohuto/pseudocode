/*
 * XREFs of ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x180300570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18010CD84 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 */

void __fastcall DeviceUninstaller::Shutdown(DeviceUninstaller *this)
{
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  AgileGitPtr::Revoke((DeviceUninstaller *)((char *)this + 136));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v3);
  if ( v2 )
    DevCloseObjectQuery(v2);
}
