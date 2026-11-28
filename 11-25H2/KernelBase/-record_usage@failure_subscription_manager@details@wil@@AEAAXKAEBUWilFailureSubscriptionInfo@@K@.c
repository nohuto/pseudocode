/*
 * XREFs of ?record_usage@failure_subscription_manager@details@wil@@AEAAXKAEBUWilFailureSubscriptionInfo@@K@Z @ 0x1801179D4
 * Callers:
 *     ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x1800AE598 (-unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::failure_subscription_manager::record_usage(
        wil::details::failure_subscription_manager *this,
        int a2,
        const struct WilFailureSubscriptionInfo *a3,
        int a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  v5 = (*((_DWORD *)this + 105) & 0xF) + 5LL;
  if ( *((_DWORD *)this + 5 * v5 + 4) == a2 && *((_DWORD *)this + 5 * v5) == *((_DWORD *)a3 + 1) )
  {
    *((_DWORD *)this + 5 * v5 + 3) = a4;
  }
  else
  {
    v6 = 5LL * (((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)this + 105, 1u) + 1) & 0xF);
    *((_DWORD *)this + v6 + 25) = *((_DWORD *)a3 + 1);
    *((_BYTE *)this + 4 * v6 + 104) = *((_BYTE *)a3 + 8);
    *((_WORD *)this + 2 * v6 + 53) = *((_WORD *)a3 + 1);
    *((_WORD *)this + 2 * v6 + 54) = *(_WORD *)a3;
    *((_DWORD *)this + v6 + 29) = a2;
    *((_DWORD *)this + v6 + 28) = a4;
  }
}
