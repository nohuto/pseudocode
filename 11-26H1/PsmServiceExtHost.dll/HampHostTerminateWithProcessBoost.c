/*
 * XREFs of ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callers:
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampProcessSnapshotBoostPriority@@YAXPEAU_HAM_PROCESS_SNAPSHOT@@W4_RM_EXECUTION_SPEED@@@Z
 *     ?HampSystemWaitForSingleObject@@YAJPEAXK@Z
 *     ?HampUtilQueryTerminateTimeouts@@YAXPEAK00@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall HampHostTerminateWithProcessBoost(struct _RM_HAM_ACTIVITY_HOST *a1, struct _HAM_PROCESS_SNAPSHOT *a2)
{
  int v3; // r13d
  NTSTATUS v4; // r15d
  int v5; // r12d
  int v6; // r14d
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // esi
  unsigned int i; // ecx
  int v12; // r15d
  LARGE_INTEGER *p_Timeout; // r12
  DWORD v14; // r14d
  _QWORD *Value; // rbx
  NTSTATUS v16; // ebx
  DWORD CurrentThreadId; // eax
  DWORD v18; // ecx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  BOOL v25; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-45h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-3Dh] BYREF
  int v29; // [rsp+50h] [rbp-39h]
  const wchar_t *v30; // [rsp+58h] [rbp-31h] BYREF
  struct _HAM_PROCESS_SNAPSHOT *v31; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 UnbiasedInterruptTimeMs64; // [rsp+68h] [rbp-21h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-19h] BYREF
  __int128 v34; // [rsp+80h] [rbp-9h] BYREF
  __int128 v35; // [rsp+90h] [rbp+7h]

  v31 = a2;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  v3 = -1;
  v4 = STATUS_WAIT_1;
  Timeout.QuadPart = 0LL;
  LODWORD(v30) = 1;
  v34 = 0LL;
  v35 = 0LL;
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v5 = UnbiasedInterruptTimeMs64;
  HampUtilQueryTerminateTimeouts(&v28, &v27, &v26);
  v25 = 0;
  v6 = 0;
  v29 = 0;
  while ( 1 )
  {
    v7 = -1;
    NtSetInformationJobObject(*((HANDLE *)a1 + 72), JobObjectReserved8Information, 0LL, 0);
    NtTerminateJobObject(*((HANDLE *)a1 + 72), v4);
    v8 = CempQueryUnbiasedInterruptTimeMs64();
    v9 = v26;
    v10 = v8 - v5;
    for ( i = 1; i <= 3; ++i )
    {
      if ( v10 < v9 )
      {
        v7 = v9 - v10;
        break;
      }
      v9 += v26;
    }
    if ( v10 < v27 )
    {
      if ( v7 >= v27 - v10 )
      {
        v7 = v27 - v10;
      }
    }
    else
    {
      LODWORD(v30) = 1073807364;
    }
    if ( v10 < v28 )
    {
      v12 = 0;
      if ( v7 >= v28 - v10 )
      {
        v7 = v28 - v10;
      }
    }
    else
    {
      v12 = 1;
    }
    if ( v7 == -1 )
    {
      p_Timeout = 0LL;
      if ( !v6 )
      {
        v29 = 1;
        HampHostReportTerminateHang(a1, v31);
      }
    }
    else
    {
      p_Timeout = &Timeout;
      Timeout.QuadPart = -10000LL * v7;
    }
    v14 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v14) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    CempLockAcquireExclusive((__int64)a1);
    if ( HampSystemWaitForSingleObject(*((void **)a1 + 72)) != STATUS_TIMEOUT )
    {
      break;
    }
    if ( v12
      && ((HampHostComputeStaticEnforcementSettings(
             (__m128i *)a1,
             (struct _RM_ENFORCEMENT_SETTINGS *)&v34,
             0LL,
             0LL,
             0LL),
           v3 == -1)
       || v3 < SDWORD2(v35)) )
    {
      HampHostReleaseLockExclusive(a1);
      v3 = DWORD2(v35);
      HampProcessSnapshotBoostPriority((__int64)v31, SDWORD2(v35));
    }
    else
    {
      *((_DWORD *)a1 + 2) = 0;
      v16 = RtlSleepConditionVariableSRW((PRTL_CONDITION_VARIABLE)a1 + 87, (PRTL_SRWLOCK)a1, p_Timeout, 0);
      CurrentThreadId = GetCurrentThreadId();
      v18 = HampLockTrackerId;
      *((_DWORD *)a1 + 2) = CurrentThreadId;
      v25 = v16 == STATUS_TIMEOUT;
      if ( v18 != -1 )
      {
        v19 = (__int64 *)TlsGetValue(v18);
        v20 = *v19;
        if ( (*v19 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        if ( v19[2]-- == 1 )
        {
          *v19 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      *((_DWORD *)a1 + 2) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
    }
    v6 = v29;
    v4 = (int)v30;
    v5 = UnbiasedInterruptTimeMs64;
  }
  if ( v25 )
  {
    if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
    {
      v31 = (struct _HAM_PROCESS_SNAPSHOT *)*((_QWORD *)a1 - 3);
      v30 = (const wchar_t *)((char *)a1 + 24);
      UnbiasedInterruptTimeMs64 = 0x1000000LL;
      v25 = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v22,
        byte_1800CE459,
        v23,
        v24,
        &v30,
        (__int64)&v31,
        (__int64)&v25,
        (__int64)&UnbiasedInterruptTimeMs64);
    }
    if ( v10 >= 0xEA60 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
  HampHostReleaseLockExclusive(a1);
}
