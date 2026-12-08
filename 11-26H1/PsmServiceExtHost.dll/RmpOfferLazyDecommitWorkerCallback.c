/*
 * XREFs of ?RmpOfferLazyDecommitWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostDecommitOfferedMemory@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_OFFERED_DECOMMIT_INFO@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempListEntryRemoveAndClear
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall RmpOfferLazyDecommitWorkerCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_WORK Work)
{
  unsigned __int64 v4; // rsi
  int v5; // r15d
  _LIST_ENTRY **v6; // r13
  _LIST_ENTRY *v7; // rbx
  _LIST_ENTRY *v8; // r14
  unsigned __int64 v9; // rax
  LARGE_INTEGER v10; // rcx
  bool v11; // cc
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v15; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+50h] [rbp-B0h] BYREF
  LONGLONG v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[64]; // [rsp+70h] [rbp-90h] BYREF
  _LIST_ENTRY *v20; // [rsp+B0h] [rbp-50h]
  __int128 v21; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-30h]
  _BYTE v23[144]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v23, 0, 0x88uLL);
  memset_0(v19, 0, 0x50uLL);
  v21 = 0LL;
  v22 = 0LL;
  InterruptTime.QuadPart = 0LL;
  v15.QuadPart = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v23);
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 17LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E2278,
      byte_1800D4D18);
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v4 = 0LL;
  v5 = 0;
  RmpAcquireGlobalLock();
  v6 = (_LIST_ENTRY **)(Context + 1);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (_LIST_ENTRY *)v6 )
    {
      break;
    }
    CempListEntryRemoveAndClear(*v6);
    if ( SLODWORD(v7[-79].Blink) >= 0 && ((__int64)v7[-77].Flink[221].Flink & 1) == 0 )
    {
      v8 = v7 - 2;
      if ( (BYTE4(v7[-2].Flink) & 0x10) != 0 )
      {
        LODWORD(v8->Flink) |= 2u;
      }
      v22 = 0LL;
      v21 = 0xFFFFFFFFFFFFFFFFuLL;
      LODWORD(v22) = (HIDWORD(v7[-2].Flink) & 0x10 | 0x20u) >> 4;
      RmpReleaseGlobalLock();
      if ( (int)RmpActivityHostDecommitOfferedMemory(
                  (struct _RM_ACTIVITY_HOST *)&v7[-80],
                  (struct _RM_OFFERED_DECOMMIT_INFO *)&v21) >= 0 )
      {
        v4 += *((_QWORD *)&v21 + 1);
        ++v5;
        RmpSystemMemoryMetricsQuery((struct _RM_SYSTEM_MEMORY_METRICS *)v19);
        v7[-3].Flink = v20;
      }
      RmpAcquireGlobalLock();
      if ( ((__int64)v8->Flink & 2) != 0 )
      {
        LODWORD(v8->Flink) &= ~2u;
        RmpActivityHostCheckQueueWork((struct _RM_ACTIVITY_HOST *)&v7[-80]);
      }
    }
    RmpObjectRelease((char *)&v7[-80]);
  }
  RtlQueryUnbiasedInterruptTime(&v15);
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 25LL) )
  {
    v17 = v15.QuadPart - InterruptTime.QuadPart;
    v14 = v5;
    v18 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E2278,
      byte_1800D4D6D,
      v12,
      v13,
      (__int64)&v18,
      (__int64)&v14,
      (__int64)&v17);
  }
  Context[7] += v4;
  v9 = v4;
  v10 = v15;
  if ( v4 >= Context[8] )
  {
    v9 = Context[8];
  }
  v11 = v4 <= Context[9];
  Context[8] = v9;
  if ( v11 )
  {
    v4 = Context[9];
  }
  Context[10] += v10.QuadPart - InterruptTime.QuadPart;
  *((_DWORD *)Context + 22) += v5;
  ++*((_DWORD *)Context + 23);
  *((_DWORD *)Context + 6) &= ~1u;
  Context[9] = v4;
  Context[4] = v10.QuadPart;
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
}
