/*
 * XREFs of ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callers:
 *     ?SignalSwapchainFence@CTokenManager@@UEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

__int64 __fastcall CAdapterCollection::SignalSwapchainFence(
        CAdapterCollection *this,
        void *a2,
        const struct _LUID *a3,
        __int64 a4,
        unsigned __int64 a5,
        bool a6)
{
  CPushLockCriticalSection *v6; // rsi
  _QWORD **v8; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *i; // rdi
  unsigned int v14; // eax
  unsigned int v15; // ebx

  v6 = (CAdapterCollection *)((char *)this + 40);
  v8 = (_QWORD **)((char *)this + 24);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v6 + 8) = 1;
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x2C)
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v11, v12)
      && a3->LowPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x18)
      && a3->HighPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x1C) )
    {
      v14 = CAdapter::SignalSwapchainFenceByKey(
              (UINT64 *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)),
              a2,
              a4,
              a5,
              a6);
      goto LABEL_10;
    }
  }
  v14 = DxgkImmediateSignalSynchronizationObjectByReference(a4, a5);
LABEL_10:
  v15 = v14;
  CPushLockCriticalSection::Release(v6);
  return v15;
}
