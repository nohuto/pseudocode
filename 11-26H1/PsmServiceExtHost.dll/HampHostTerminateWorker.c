/*
 * XREFs of ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostInvalidateActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@_KK@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostQueryAndLogTerminatingProcessCount@@YAKPEAU_HAM_PROCESS_SNAPSHOT@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmActivityHostReleaseFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetProcessesInfo@@YAJPEAU_RM_ACTIVITY_HOST@@KKPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockAcquireExclusive
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall HampHostTerminateWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  __int64 v4; // rcx
  int v5; // r12d
  __int64 v6; // r14
  DWORD v7; // esi
  _QWORD *Value; // rdi
  __int64 v9; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 *v12; // rax
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int v15; // eax
  int v16; // edi
  unsigned __int64 v17; // r15
  int v18; // eax
  int v19; // edx
  __int64 *v20; // rax
  __int64 v21; // rdx
  void *v22; // rdi
  HANDLE *v23; // rsi
  char v24; // di
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  char JobType; // [rsp+58h] [rbp-B0h] BYREF
  char v33; // [rsp+59h] [rbp-AFh] BYREF
  int v34; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h]
  unsigned __int64 UnbiasedInterruptTimeMs64; // [rsp+78h] [rbp-90h] BYREF
  const wchar_t *v39; // [rsp+80h] [rbp-88h] BYREF
  void *v40[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h]
  _BYTE v42[144]; // [rsp+A8h] [rbp-60h] BYREF

  memset_0(v42, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v42);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800CDC85);
  }
  v4 = 32LL;
  if ( Context )
  {
    v4 = (__int64)(Context - 24);
  }
  v5 = 0;
  v34 = 0;
  v36 = *(_QWORD *)v4;
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  LODWORD(v6) = 0;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  RmpAcquireGlobalLock();
  LODWORD(v37) = RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)Context);
  RmpReleaseGlobalLock();
  v7 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v7) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive((__int64)Context);
  v9 = *((_QWORD *)Context + 83) >> 16;
  v10 = (unsigned __int16)*((_DWORD *)Context + 166);
  v11 = WORD1(*((_QWORD *)Context + 83)) & 3;
  HampHostStartProcessPresenceChange((PRTL_SRWLOCK)Context);
  if ( (_DWORD)v37 && (unsigned int)HampHostShouldTerminate((struct _RM_HAM_ACTIVITY_HOST *)Context) )
  {
    if ( (v10 & 0xFFFFFF00) == 0x700 )
    {
      HampHostInvalidateActivities((__int64)Context, v10, 0LL, 1);
    }
    if ( HampLockTrackerId != -1 )
    {
      v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v13 = *v12;
      if ( (*v12 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v14 = v12[2]-- == 1;
      if ( v14 )
      {
        *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    *((_DWORD *)Context + 2) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
    if ( (*((_QWORD *)Context + 83) & 0x2000000000000LL) != 0
      && ((int)RmHamHostGetProcessesInfo(
                 (struct _RM_ACTIVITY_HOST *)(Context - 56),
                 4096,
                 1,
                 (struct _HAM_PROCESS_SNAPSHOT *)v40) < 0
       || (v15 = HampHostQueryAndLogTerminatingProcessCount((__int64)v40, v10), (unsigned int)v41 > v15)) )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
      {
        LODWORD(v35) = v10;
        v33 = v9 & 3;
        v17 = v36;
        JobType = RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)Context);
        v39 = (const wchar_t *)(Context + 24);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v29,
          byte_1800CDE35,
          v30,
          v31,
          &v39,
          (__int64)&v36,
          (__int64)&JobType,
          (__int64)&v33,
          (__int64)&v35);
        goto LABEL_20;
      }
    }
    v17 = v36;
LABEL_20:
    HampHostTerminateWithProcessBoost((struct _RM_HAM_ACTIVITY_HOST *)Context, (struct _HAM_PROCESS_SNAPSHOT *)v40);
    v18 = CempQueryUnbiasedInterruptTimeMs64();
    HampHostNotifyZeroProcess(
      (__int64)Context,
      v16 != 0 ? v11 : 0,
      v16 != 0 ? v10 : 0,
      v18 - UnbiasedInterruptTimeMs64,
      &v34);
    v5 = v34;
    LODWORD(v6) = v41;
    goto LABEL_21;
  }
  v17 = v36;
LABEL_21:
  *((_QWORD *)Context + 83) &= ~0x1000000000000uLL;
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)Context + 87);
  LODWORD(v35) = 0;
  v34 = 0;
  v19 = 0;
  if ( (*((_QWORD *)Context + 83) & 0x10000000000LL) == 0 )
  {
    RmHamHostGetCurrentState(
      (struct _RM_HAM_ACTIVITY_HOST *)Context,
      (union _RM_OPTIMIZATION_STATE *)&v35,
      (union _RM_OPTIMIZATION_STATE *)&v34);
    if ( ((v35 & 0x80u) == 0LL || (v34 & 0x80u) != 0) && ((v35 & 0x100) == 0 || (v34 & 0x100) != 0) )
    {
      v28 = *((_QWORD *)Context + 83);
      if ( (v28 & 0x800000000LL) == 0 && ((v28 & 0x40000000000LL) == 0 || (v28 & 0x30000) == 0) )
      {
        v19 = 1;
      }
    }
  }
  *((_QWORD *)Context + 83) &= ~0x800000000uLL;
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)Context, v19);
  if ( HampLockTrackerId != -1 )
  {
    v20 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v21 = *v20;
    if ( (*v20 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v14 = v20[2]-- == 1;
    if ( v14 )
    {
      *v20 = v21 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *((_DWORD *)Context + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context);
  v22 = v40[0];
  if ( (_DWORD)v6 )
  {
    v23 = (HANDLE *)v40[0];
    v6 = (unsigned int)v6;
    do
    {
      NtClose(*v23++);
      --v6;
    }
    while ( v6 );
  }
  if ( v22 )
  {
    HampFreeHeap(v22);
  }
  if ( v40[1] )
  {
    HampFreeHeap(v40[1]);
  }
  if ( v5 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)Context);
  }
  v24 = v37;
  if ( (_DWORD)v37 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)Context);
  }
  RmActivityHostReleaseFromHam((struct _RM_HAM_ACTIVITY_HOST *)Context);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 8) != 0 && (qword_1800E22C8 & 8) == qword_1800E22C8 )
  {
    JobType = v24;
    UnbiasedInterruptTimeMs64 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v25,
      byte_1800CDDB8,
      v26,
      v27,
      (__int64)&UnbiasedInterruptTimeMs64,
      (__int64)&JobType);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
