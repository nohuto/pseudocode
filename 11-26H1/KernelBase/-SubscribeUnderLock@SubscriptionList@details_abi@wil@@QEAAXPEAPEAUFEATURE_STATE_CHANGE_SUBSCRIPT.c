/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180077A28
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800765B8 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x1800777F0 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x180077918 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180077B44 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rsi
  __int64 v5; // r10
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rax
  unsigned __int64 v8; // r11
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // rcx
  __int64 v13; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  v7 = 0LL;
  v8 = *((_QWORD *)this + 6) - v5;
  while ( (unsigned __int64)v7 < v8 >> 4 )
  {
    v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v7 + 1);
    v13 = 2LL * (_QWORD)v7;
    if ( !*(_QWORD *)(v5 + 8 * v13) )
    {
      *(_QWORD *)(v5 + 8 * v13) = a3;
      *(_QWORD *)(v5 + 8 * v13 + 8) = a4;
      *a2 = v12;
      return;
    }
    v7 = v12;
  }
  v10 = *((_QWORD *)this + 7) - v5;
  Source[0] = a3;
  Source[1] = a4;
  if ( v8 + 16 < v10 )
    goto LABEL_7;
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
    v11 = 2 * v10;
  if ( wil::details_abi::heap_buffer::reserve(v4, v11) )
  {
LABEL_7:
    memcpy_s(
      *((void *const *)this + 6),
      (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) & -(__int64)(*((_QWORD *)this + 6) < *((_QWORD *)this + 7)),
      Source,
      0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *(_QWORD *)v4) >> 4);
  }
}
