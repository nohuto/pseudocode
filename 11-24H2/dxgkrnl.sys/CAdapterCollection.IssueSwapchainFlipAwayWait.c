/*
 * XREFs of ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     ?IssueSwapchainFlipAwayWait@CTokenManager@@UEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

__int64 __fastcall CAdapterCollection::IssueSwapchainFlipAwayWait(
        CAdapterCollection *this,
        void *a2,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3,
        UINT64 a4)
{
  CPushLockCriticalSection *v4; // r14
  _QWORD **v6; // r15
  unsigned int v7; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *i; // rdi

  v4 = (CAdapterCollection *)((char *)this + 40);
  v6 = (_QWORD **)((char *)this + 24);
  v7 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v4 + 8) = 1;
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    if ( *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x2C)
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v10, v11)
      && *(_DWORD *)a3 == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x18)
      && *((_DWORD *)a3 + 1) == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x1C) )
    {
      v7 = CAdapter::IssueWaitForFlipAwayByKey(
             (CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)),
             a2,
             a3,
             a4);
      break;
    }
  }
  CPushLockCriticalSection::Release(v4);
  return v7;
}
