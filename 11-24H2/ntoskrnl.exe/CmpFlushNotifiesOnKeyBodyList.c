/*
 * XREFs of CmpFlushNotifiesOnKeyBodyList
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCompleteUnloadKey
 *     CmpFlushNotifiesPostCallback
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpInvalidateSubtreeWorker
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpPerformUnloadKey
 *     CmpRefreshHive
 *     CmpRefreshWorkerRoutine
 *     CmpRemoveHiveFromNamespace
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 * Callees:
 *     CmpFlushNotify
 *     CmpKeyEnumStackFreeResumeContext
 */

void __fastcall CmpFlushNotifiesOnKeyBodyList(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v4; // rdi
  __int64 *v6; // rbx
  __int16 v8; // r12
  struct _PRIVILEGE_SET *v10; // rcx
  __int64 v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rbx
  struct _PRIVILEGE_SET *v14; // rcx

  v4 = (__int64 *)(a1 + 120);
  v6 = *(__int64 **)(a1 + 120);
  v8 = a2;
  while ( v6 != v4 )
  {
    if ( *(v6 - 2) )
    {
      LOBYTE(a2) = a4;
      CmpFlushNotify((__int64)(v6 - 4), a2, 0LL);
    }
    v10 = (struct _PRIVILEGE_SET *)_InterlockedExchange64(v6 + 7, 0LL);
    if ( v10 )
    {
      CmpKeyEnumStackFreeResumeContext(v10, a3, 1);
    }
    *((_WORD *)v6 + 8) |= v8;
    v6 = (__int64 *)*v6;
  }
  v11 = 0LL;
  v12 = (__int64 *)(a1 + 136);
  do
  {
    v13 = *v12;
    if ( (unsigned __int64)*v12 >= 3
      && v13 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v11 + 136), 2LL, v13) )
    {
      if ( *(_QWORD *)(v13 + 16) )
      {
        LOBYTE(a2) = a4;
        CmpFlushNotify(v13, a2, 0LL);
      }
      v14 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v13 + 88), 0LL);
      if ( v14 )
      {
        CmpKeyEnumStackFreeResumeContext(v14, a3, 1);
      }
      *(_WORD *)(v13 + 48) |= v8;
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v11 + 136), v13, 2LL);
    }
    v11 = (unsigned int)(v11 + 1);
    ++v12;
  }
  while ( (unsigned int)v11 < 4 );
}
