/*
 * XREFs of PfTInitialize
 * Callers:
 *     PfpPartitionInitialize
 *     PfSetSuperfetchInformation
 *     PfTStart
 * Callees:
 *     ExAcquireFastMutex
 *     InitializeSListHead
 *     KeInitializeEvent
 *     KeInitializeGuardedMutex
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     PfFbBufferListInitialize
 *     PfTAccessTracingInitialize
 */

__int64 __fastcall PfTInitialize(__int64 a1, char a2)
{
  _FAST_MUTEX *v4; // rsi
  _FAST_MUTEX *v5; // rcx
  _KEVENT *v6; // rcx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+24h] [rbp-2Ch]
  __int64 v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+34h] [rbp-1Ch]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 (__fastcall *v14)(__int64, _SLIST_ENTRY *); // [rsp+40h] [rbp-10h]
  unsigned int (__fastcall *v15)(__int64, _SLIST_ENTRY *); // [rsp+48h] [rbp-8h]

  if ( !a2 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v4 = (_FAST_MUTEX *)(a1 + 624);
  *(_OWORD *)(a1 + 712) = 0LL;
  *(_OWORD *)(a1 + 688) = 0LL;
  *(_QWORD *)(a1 + 704) = 0LL;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_WORD *)(a1 + 98) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  *(_DWORD *)(a1 + 88) &= 0xFFFFFFF0;
  *(_WORD *)(a1 + 96) = 2;
  *(_OWORD *)(a1 + 128) = 0LL;
  *(_OWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_WORD *)(a1 + 138) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 128) & 0xFFFFFFF0 | 1;
  *(_WORD *)(a1 + 136) = 0;
  v5 = (_FAST_MUTEX *)(a1 + 624);
  if ( a2 )
  {
    ExAcquireFastMutex(v5);
  }
  else
  {
    KeInitializeGuardedMutex(v5);
  }
  *(_QWORD *)(a1 + 576) = a1 + 568;
  *(_QWORD *)(a1 + 568) = a1 + 568;
  *(_QWORD *)(a1 + 592) = a1 + 584;
  *(_QWORD *)(a1 + 584) = a1 + 584;
  if ( a2 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    PfTAccessTracingInitialize(a1, 0);
  }
  v6 = (_KEVENT *)(a1 + 200);
  if ( a2 )
  {
    KeResetEvent(v6);
    KeResetEvent((PRKEVENT)(a1 + 224));
    KeResetEvent((PRKEVENT)(a1 + 176));
    KeResetEvent((PRKEVENT)(a1 + 264));
  }
  else
  {
    KeInitializeEvent(v6, NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 224), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 176), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 264), NotificationEvent, 0);
  }
  v13 = 0LL;
  v15 = (unsigned int (__fastcall *)(__int64, _SLIST_ENTRY *))&PfpSectInfoHandleFullBuffer;
  v8 = -827260927;
  v14 = (__int64 (__fastcall *)(__int64, _SLIST_ENTRY *))&PfpSectInfoHandleOutOfBuffers;
  v9 = 1280206416;
  v10 = 256LL;
  v11 = 64;
  v12 = 64;
  PfFbBufferListInitialize((_QWORD *)(a1 + 288), (__int64)&v8, a2);
  InitializeSListHead((PSLIST_HEADER)(a1 + 544));
  *(_DWORD *)(a1 + 560) = -1;
  v15 = PfpEventHandleFullBuffer;
  v13 = 0LL;
  v14 = PfpEventHandleOutOfBuffers;
  v8 = -827260926;
  v9 = 1279616592;
  v10 = 64LL;
  v11 = 48;
  v12 = 64;
  return PfFbBufferListInitialize((_QWORD *)(a1 + 416), (__int64)&v8, a2);
}
