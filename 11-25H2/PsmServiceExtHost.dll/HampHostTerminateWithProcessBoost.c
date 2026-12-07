/*
 * XREFs of ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callers:
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampProcessBoostPriority@@YAJPEAXKW4_RM_EXECUTION_SPEED@@@Z
 *     ?HampSystemWaitForSingleObject@@YAJPEAXK@Z
 *     ?HampUtilQueryTerminateTimeouts@@YAXPEAK00@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockSleepConditionVariableExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall HampHostTerminateWithProcessBoost(struct _RM_HAM_ACTIVITY_HOST *a1, struct _HAM_PROCESS_SNAPSHOT *a2)
{
  int v4; // r15d
  NTSTATUS i; // r14d
  BOOL v6; // r13d
  unsigned int v7; // ebx
  unsigned int v8; // edi
  int v9; // ecx
  unsigned int v10; // eax
  int v11; // r14d
  LARGE_INTEGER *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+40h] [rbp-39h]
  int v20; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v22[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v23[2]; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 UnbiasedInterruptTimeMs64; // [rsp+60h] [rbp-19h] BYREF
  __int64 v25; // [rsp+68h] [rbp-11h] BYREF
  __int128 v26; // [rsp+70h] [rbp-9h] BYREF
  __int128 v27; // [rsp+80h] [rbp+7h]

  v23[0] = 0;
  v22[0] = 0;
  v21 = 0;
  v4 = -1;
  i = STATUS_WAIT_1;
  v25 = 0LL;
  v19 = 1;
  v26 = 0LL;
  v27 = 0LL;
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  HampUtilQueryTerminateTimeouts(v23, v22, &v21);
  v6 = 0;
  v20 = 0;
  while ( 1 )
  {
    v7 = -1;
    NtSetInformationJobObject(*((HANDLE *)a1 + 72), JobObjectReserved8Information, 0LL, 0);
    NtTerminateJobObject(*((HANDLE *)a1 + 72), i);
    v8 = CempQueryUnbiasedInterruptTimeMs64() - UnbiasedInterruptTimeMs64;
    v9 = 1;
    v10 = v21;
    while ( v8 >= v10 )
    {
      v10 += v21;
      if ( (unsigned int)++v9 > 3 )
      {
        goto LABEL_7;
      }
    }
    v7 = v10 - v8;
LABEL_7:
    if ( v8 < v22[0] )
    {
      if ( v7 >= v22[0] - v8 )
      {
        v7 = v22[0] - v8;
      }
    }
    else
    {
      v19 = 1073807364;
    }
    if ( v8 < v23[0] )
    {
      v11 = 0;
      if ( v7 >= v23[0] - v8 )
      {
        v7 = v23[0] - v8;
      }
    }
    else
    {
      v11 = 1;
    }
    if ( v7 == -1 )
    {
      v12 = 0LL;
      if ( !v20 )
      {
        v20 = 1;
        HampHostReportTerminateHang(a1, a2);
      }
    }
    else
    {
      v13 = v7;
      v12 = (LARGE_INTEGER *)&v25;
      v25 = -10000 * v13;
    }
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
    if ( HampSystemWaitForSingleObject(*((void **)a1 + 72)) != STATUS_TIMEOUT )
    {
      break;
    }
    if ( v11
      && ((HampHostComputeStaticEnforcementSettings(a1, (struct _RM_ENFORCEMENT_SETTINGS *)&v26, 0LL, 0LL, 0LL), v4 == -1)
       || v4 < SDWORD2(v27)) )
    {
      HampHostReleaseLockExclusive(a1);
      v4 = DWORD2(v27);
      v14 = 0LL;
      for ( i = v19; (unsigned int)v14 < *((_DWORD *)a2 + 4); v14 = (unsigned int)(v14 + 1) )
      {
        HampProcessBoostPriority(*(void **)(*(_QWORD *)a2 + 8 * v14), *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * v14), v4);
      }
    }
    else
    {
      v15 = CempLockSleepConditionVariableExclusive((PRTL_SRWLOCK)a1, (PRTL_CONDITION_VARIABLE)a1 + 87, v12);
      HampHostReleaseLockExclusive(a1);
      i = v19;
      v6 = v15 == 258;
    }
  }
  if ( v6 )
  {
    if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 0x400000000008LL) )
    {
      *(_QWORD *)v23 = *((_QWORD *)a1 - 4);
      *(_QWORD *)v22 = (char *)a1 + 24;
      UnbiasedInterruptTimeMs64 = 0x1000000LL;
      v20 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v16,
        byte_1800D3749,
        v17,
        v18,
        (const wchar_t **)v22,
        (__int64)v23,
        (__int64)&v20,
        (__int64)&UnbiasedInterruptTimeMs64);
    }
    if ( v8 >= 0xEA60 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
  HampHostReleaseLockExclusive(a1);
}
