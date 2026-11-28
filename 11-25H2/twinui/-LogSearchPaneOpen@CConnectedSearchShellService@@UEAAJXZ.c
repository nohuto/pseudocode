/*
 * XREFs of ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x180188C50
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018CB20 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019D4A0 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18019E81C (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneOpen(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  LoggerHelpers *v3; // rcx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v4) = 0;
  result = CConnectedSearchShellService::_EnsureLoggerInitialized(
             (CConnectedSearchShellService *)((char *)this - 104),
             (bool *)&v4);
  if ( (int)result >= 0 && !(_BYTE)v4 )
  {
    wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)this + 28);
    *((_QWORD *)this + 42) = LoggerHelpers::GetUnixTimestamp(v3);
    *((_BYTE *)this + 328) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    return CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 1);
  }
  return result;
}
