/*
 * XREFs of ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

void __fastcall CAdapterCollection::DeferDestroySwapchainSyncContexts(CAdapterCollection *this)
{
  CPushLockCriticalSection *v1; // rdi
  _QWORD **v2; // rsi
  _QWORD *i; // rbx
  struct CAdapter::SwapchainSyncContext *v4; // rax
  __int64 v5; // r8
  PVOID RestartKey; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CAdapterCollection *)((char *)this + 40);
  v2 = (_QWORD **)((char *)this + 24);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v1 + 8) = 1;
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
LABEL_6:
    RestartKey = 0LL;
    while ( 1 )
    {
      v4 = (struct CAdapter::SwapchainSyncContext *)RtlEnumerateGenericTableWithoutSplaying(
                                                      (PRTL_GENERIC_TABLE)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL))
                                                                         + 120),
                                                      &RestartKey);
      if ( !v4 )
      {
        break;
      }
      if ( *((_BYTE *)v4 + 24) )
      {
        CAdapter::FreeSwapchainSyncContext((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v4, v5);
        goto LABEL_6;
      }
    }
  }
  CPushLockCriticalSection::Release(v1);
}
