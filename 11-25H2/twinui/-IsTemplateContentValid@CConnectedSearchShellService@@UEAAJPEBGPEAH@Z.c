/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x180185CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018C98C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 */

__int64 __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v7; // rdi
  BOOL v8; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( (int)result >= 0 )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 70);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, v7 + 21);
    v9 = 0LL;
    v8 = (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                &v7[26],
                a2,
                &v9) >= 0
      || (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                &v7[30],
                a2,
                &v9) >= 0;
    *a3 = v8;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
    return 0LL;
  }
  return result;
}
