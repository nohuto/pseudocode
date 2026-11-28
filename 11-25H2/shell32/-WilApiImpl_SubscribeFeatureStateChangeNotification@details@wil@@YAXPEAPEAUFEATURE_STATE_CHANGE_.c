/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180030490
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180030614 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180030690 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x18019F328 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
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
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
    return;
  }
  *this = 0LL;
  if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&stru_18075BD58);
    if ( !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      goto LABEL_11;
    *this = 0LL;
    v6 = 0LL;
    v7 = qword_18075BDA8;
    v8 = 0LL;
    while ( v6 < ((unsigned __int64)qword_18075BDB0 - qword_18075BDA8) >> 4 )
    {
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( !*(_QWORD *)(v8 + qword_18075BDA8) )
      {
        v12 = 2 * v6;
        *(_QWORD *)(qword_18075BDA8 + 8 * v12) = v4;
        *(_QWORD *)(v7 + 8 * v12 + 8) = *((_QWORD *)&v4 + 1);
        *this = v11;
LABEL_11:
        ReleaseSRWLockExclusive(&stru_18075BD58);
        return;
      }
      ++v6;
      v8 += 16LL;
    }
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&qword_18075BDA8, 0x10uLL) )
      goto LABEL_11;
    v10 = (qword_18075BDB8 - (_QWORD)qword_18075BDB0) & -(__int64)((unsigned __int64)qword_18075BDB0 < qword_18075BDB8);
    if ( qword_18075BDB0 )
    {
      if ( v10 >= 0x10 )
      {
        *(_OWORD *)qword_18075BDB0 = v4;
        goto LABEL_10;
      }
      memset_0(qword_18075BDB0, 0, v10);
      *(_DWORD *)_o__errno(v13) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v9) = 22;
    }
    invalid_parameter_noinfo();
LABEL_10:
    qword_18075BDB0 = (char *)qword_18075BDB0 + 16;
    *this = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(((unsigned __int64)qword_18075BDB0 - qword_18075BDA8) >> 4);
    goto LABEL_11;
  }
}
