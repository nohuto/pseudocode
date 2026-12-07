/*
 * XREFs of ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, (RTL_SRWLOCK *)this + 44);
  if ( !DeleteFileW(*((LPCWSTR *)this + 32)) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x168,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
