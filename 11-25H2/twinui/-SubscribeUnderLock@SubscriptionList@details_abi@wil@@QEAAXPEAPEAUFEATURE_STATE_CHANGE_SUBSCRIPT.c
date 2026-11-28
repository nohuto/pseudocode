/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18006FF0C
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x18006FDE8 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x18006FE98 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180070974 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18010AE3C (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  unsigned __int64 v8; // r11
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _OWORD *v12; // rcx
  size_t v13; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int128 v21; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 6) - v5;
  v9 = 0LL;
  while ( v4 < v8 >> 4 )
  {
    v14 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v4 + 1);
    if ( !*(_QWORD *)(v9 + v5) )
    {
      v15 = 2 * v4;
      *(_QWORD *)(v5 + 8 * v15) = a3;
      *(_QWORD *)(v5 + 8 * v15 + 8) = a4;
      *a2 = v14;
      return;
    }
    ++v4;
    v9 += 16LL;
  }
  v10 = *((_QWORD *)this + 7) - v5;
  *(_QWORD *)&v21 = a3;
  *((_QWORD *)&v21 + 1) = a4;
  if ( v8 + 16 < v10 )
    goto LABEL_7;
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
    v11 = 2 * v10;
  if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::SubscriptionList *)((char *)this + 40), v11) )
  {
LABEL_7:
    v12 = (_OWORD *)*((_QWORD *)this + 6);
    v13 = (*((_QWORD *)this + 7) - (_QWORD)v12) & -(__int64)((unsigned __int64)v12 < *((_QWORD *)this + 7));
    if ( v12 )
    {
      if ( v13 >= 0x10 )
      {
        *v12 = v21;
LABEL_17:
        v20 = *((_QWORD *)this + 6) + 16LL;
        *((_QWORD *)this + 6) = v20;
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(v20 - *((_QWORD *)this + 5)) >> 4);
        return;
      }
      memset_0(v12, 0, v13);
      *(_DWORD *)_o__errno(v17, v16, v18, v19) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v9, v13, a4) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_17;
  }
}
