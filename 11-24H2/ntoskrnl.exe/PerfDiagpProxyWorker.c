/*
 * XREFs of PerfDiagpProxyWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     NtTraceControl
 *     PerfDiagpInitializeLoggerInfo
 *     PerfDiagpIsTracingAllowed
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpStartPerfDiagLogger
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 */

void __fastcall PerfDiagpProxyWorker(_DWORD *a1)
{
  int v1; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rdx
  const WCHAR *v8; // r8
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rdx
  NTSTATUS started; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return;
  }
  ReturnLength = 0;
  v1 = a1[8];
  ExFreePoolWithTag(a1, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140EFFE40, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140EFFE40, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140EFFE40, (char *)v3, (__int64)&qword_140EFFE40);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( !PerfDiagpIsTracingAllowed() )
  {
    goto LABEL_33;
  }
  if ( dword_140EFFE48 == v1 - 1 )
  {
    goto LABEL_14;
  }
  if ( v1 != 3 )
  {
    if ( ((v1 - 5) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_12;
    }
LABEL_14:
    IsEnabledDeviceUsageNoInline = Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline();
    v8 = L"Diagnostics\\Performance\\BootCKCLSettings2";
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v8 = L"Diagnostics\\Performance\\BootCKCLSettings";
    }
    if ( v1 != 1 )
    {
      switch ( v1 )
      {
        case 2:
          v10 = L"WaitingForLogonEnableKernelFlags";
          break;
        case 3:
          v10 = L"EnableKernelFlags";
          break;
        case 4:
          goto LABEL_24;
        case 5:
          v9 = L"Diagnostics\\Performance\\SecondaryLogonCKCLSettings";
LABEL_30:
          started = PerfDiagpStartPerfDiagLogger(v9);
LABEL_31:
          if ( started >= 0 )
          {
            goto LABEL_32;
          }
LABEL_33:
          dword_140EFFE48 = 8;
          goto LABEL_34;
        case 6:
LABEL_24:
          PerfDiagpInitializeLoggerInfo(0, 0);
          NtTraceControl(EtwStopLoggerCode, &OutputBuffer, OutputBuffer, &OutputBuffer, OutputBuffer, &ReturnLength);
          goto LABEL_32;
        case 7:
          PerfDiagpSaveActiveDCLLogFileName((unsigned int)(v1 - 6), v7, (__int64)v8);
          v9 = L"Diagnostics\\Performance\\ShutdownCKCLSettings";
          goto LABEL_30;
        default:
          goto LABEL_32;
      }
      started = PerfDiagpUpdatePerfDiagLoggerEnableFlags(v8, (__int64)v10);
      goto LABEL_31;
    }
    v9 = v8;
    goto LABEL_30;
  }
  if ( dword_140EFFE48 == 1 )
  {
    goto LABEL_32;
  }
LABEL_12:
  if ( v1 >= dword_140EFFE48 )
  {
    goto LABEL_33;
  }
  v1 = dword_140EFFE48;
LABEL_32:
  dword_140EFFE48 = v1;
LABEL_34:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140EFFE40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140EFFE40);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140EFFE40);
  KeLeaveCriticalRegion();
}
