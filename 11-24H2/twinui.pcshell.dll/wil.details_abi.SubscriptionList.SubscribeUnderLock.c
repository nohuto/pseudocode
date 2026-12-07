/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v9; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rcx
  size_t v14; // r8
  __int128 v15; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  v6 = 0LL;
  v9 = 0LL;
  while ( v6 < (unsigned __int64)(*((_QWORD *)v4 + 1) - v5) >> 4 )
  {
    v10 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( !*(_QWORD *)(v9 + v5) )
    {
      v11 = 2 * v6;
      *(_QWORD *)(v5 + 8 * v11) = a3;
      *(_QWORD *)(v5 + 8 * v11 + 8) = a4;
      *a2 = v10;
      return;
    }
    ++v6;
    v9 += 16LL;
  }
  *(_QWORD *)&v15 = a3;
  *((_QWORD *)&v15 + 1) = a4;
  if ( wil::details_abi::heap_buffer::ensure(v4, 0x10uLL) )
  {
    v13 = (_OWORD *)*((_QWORD *)v4 + 1);
    v14 = (*((_QWORD *)v4 + 2) - (_QWORD)v13) & -(__int64)((unsigned __int64)v13 < *((_QWORD *)v4 + 2));
    if ( v13 )
    {
      if ( v14 >= 0x10 )
      {
        *v13 = v15;
LABEL_13:
        *((_QWORD *)v4 + 1) += 16LL;
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
        return;
      }
      memset_0(v13, 0, v14);
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v12, v14) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
}
