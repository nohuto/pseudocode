/*
 * XREFs of ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x1800AE598
 * Callers:
 *     WilFailureWatcherUnsubscribe @ 0x1800AE6E0 (WilFailureWatcherUnsubscribe.c)
 * Callees:
 *     ?record_usage@failure_subscription_manager@details@wil@@AEAAXKAEBUWilFailureSubscriptionInfo@@K@Z @ 0x1801179D4 (-record_usage@failure_subscription_manager@details@wil@@AEAAXKAEBUWilFailureSubscriptionInfo@@K@.c)
 */

void __fastcall wil::details::failure_subscription_manager::unsubscribe(
        wil::details::failure_subscription_manager *this,
        unsigned int a2,
        struct HWILFAILUREWATCH__ *a3,
        unsigned int a4)
{
  _RTL_SRWLOCK *v5; // rsi
  _RTL_SRWLOCK *v6; // rcx
  _RTL_SRWLOCK *v7; // rdi
  struct HWILFAILUREWATCH__ *Ptr; // rax
  _QWORD *v9; // rcx
  struct HWILFAILUREWATCH__ *v10; // rax
  __int64 v11; // rax

  v5 = (_RTL_SRWLOCK *)wil::details::g_failure_subscription_manager;
  if ( *((_DWORD *)a3 + 5) )
    wil::details::failure_subscription_manager::record_usage(
      wil::details::g_failure_subscription_manager,
      a2,
      (struct HWILFAILUREWATCH__ *)((char *)a3 + 16),
      a4);
  v6 = (_RTL_SRWLOCK *)*((_QWORD *)a3 + 11);
  if ( !v6 )
  {
    v7 = v5 + 10;
    RtlAcquireSRWLockExclusive(v5 + 10);
    Ptr = (struct HWILFAILUREWATCH__ *)v5[11].Ptr;
    if ( Ptr == a3 )
    {
      v5[11].Ptr = *(PVOID *)((char *)a3 + 80);
LABEL_12:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a3);
    }
    else
    {
      while ( Ptr )
      {
        v9 = (_QWORD *)((char *)Ptr + 80);
        Ptr = (struct HWILFAILUREWATCH__ *)*((_QWORD *)Ptr + 10);
        if ( Ptr == a3 )
        {
          *v9 = *((_QWORD *)a3 + 10);
          goto LABEL_12;
        }
      }
    }
    goto LABEL_13;
  }
  if ( LODWORD(v6[2].Ptr) != a2 )
  {
    v7 = v6 + 3;
    RtlAcquireSRWLockExclusive(v6 + 3);
    *(_QWORD *)a3 = -1LL;
LABEL_13:
    if ( v7 )
      RtlReleaseSRWLockExclusive(v7);
    return;
  }
  if ( ((__int64)v6[4].Ptr & 1) != 0 )
  {
    *(_QWORD *)a3 = -1LL;
  }
  else
  {
    while ( 1 )
    {
      v10 = (struct HWILFAILUREWATCH__ *)v6->Ptr;
      if ( v6->Ptr == a3 )
        break;
      if ( !v10 )
        return;
      v6 = (_RTL_SRWLOCK *)((char *)v10 + 80);
    }
    v6->Ptr = *(PVOID *)((char *)a3 + 80);
    v11 = *((_QWORD *)a3 + 11);
    if ( *(_QWORD *)(v11 + 8) )
    {
      *((_QWORD *)a3 + 11) = 0LL;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a3);
    }
    else
    {
      *(_QWORD *)(v11 + 8) = a3;
    }
  }
}
