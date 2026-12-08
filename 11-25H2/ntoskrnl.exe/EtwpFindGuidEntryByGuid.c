/*
 * XREFs of EtwpFindGuidEntryByGuid
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpBufferingModeFlush
 *     EtwpEnableGuid
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     NtTraceEvent
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     EtwpReferenceGuidEntry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpFindGuidEntryByGuid(__int64 a1, GUID *a2, unsigned int a3)
{
  _QWORD *v4; // r14
  __int64 v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v7; // rsi
  signed __int64 *v8; // rbp
  __int64 *v9; // rbx
  _QWORD *i; // rbx
  __int64 v11; // rax

  v4 = 0LL;
  v5 = 56LL
     * (((unsigned __int8)a2->Data1 ^ (unsigned __int8)(*(_DWORD *)&a2->Data2 ^ *(_DWORD *)a2->Data4 ^ *(_DWORD *)&a2->Data4[4])) & 0x3F)
     + a1
     + 720;
  CurrentThread = KeGetCurrentThread();
  v7 = (_QWORD **)(v5 + 16LL * a3);
  --CurrentThread->KernelApcDisable;
  v8 = (signed __int64 *)(v5 + 48);
  v9 = KeAbPreAcquire(v5 + 48, 0LL);
  if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v9, (__int64)v8);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v11 = *(_QWORD *)&a2->Data1 - i[5];
    if ( *(_QWORD *)&a2->Data1 == i[5] )
    {
      v11 = *(_QWORD *)a2->Data4 - i[6];
    }
    if ( !v11 && EtwpReferenceGuidEntry((ULONG_PTR)i) )
    {
      v4 = i;
      break;
    }
  }
  if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegionThread();
  return v4;
}
