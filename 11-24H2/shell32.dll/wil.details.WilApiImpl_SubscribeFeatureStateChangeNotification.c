/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int128 v4; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  size_t v10; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx

  *((_QWORD *)&v4 + 1) = a3;
  *(_QWORD *)&v4 = a2;
  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
    return;
  }
  *this = 0LL;
  if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&stru_180740D58);
    if ( !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      goto LABEL_11;
    }
    *this = 0LL;
    v6 = 0LL;
    v7 = qword_180740DA8;
    v8 = 0LL;
    while ( v6 < ((unsigned __int64)qword_180740DB0 - qword_180740DA8) >> 4 )
    {
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( !*(_QWORD *)(v8 + qword_180740DA8) )
      {
        v12 = 2 * v6;
        *(_QWORD *)(qword_180740DA8 + 8 * v12) = v4;
        *(_QWORD *)(v7 + 8 * v12 + 8) = *((_QWORD *)&v4 + 1);
        *this = v11;
LABEL_11:
        ReleaseSRWLockExclusive(&stru_180740D58);
        return;
      }
      ++v6;
      v8 += 16LL;
    }
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&qword_180740DA8, 0x10uLL) )
    {
      goto LABEL_11;
    }
    v10 = (qword_180740DB8 - (_QWORD)qword_180740DB0) & -(__int64)((unsigned __int64)qword_180740DB0 < qword_180740DB8);
    if ( qword_180740DB0 )
    {
      if ( v10 >= 0x10 )
      {
        *(_OWORD *)qword_180740DB0 = v4;
        goto LABEL_10;
      }
      memset_0(qword_180740DB0, 0, v10);
      *(_DWORD *)_o__errno(v13) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v9) = 22;
    }
    invalid_parameter_noinfo();
LABEL_10:
    qword_180740DB0 = (char *)qword_180740DB0 + 16;
    *this = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(((unsigned __int64)qword_180740DB0 - qword_180740DA8) >> 4);
    goto LABEL_11;
  }
}
