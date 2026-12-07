/*
 * XREFs of ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 * Callers:
 *     ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 *     ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 *     ?UpdateVsyncCount@BLTQUEUE@@QEAAIPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qiiiiiqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

void __fastcall BLTQUEUE::QuantizeVSync(BLTQUEUE *this, int a2, __int64 *a3, __int64 *a4)
{
  char v7; // r13
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-1h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v22; // [rsp+88h] [rbp+1Fh]
  __int64 v24; // [rsp+E0h] [rbp+77h]

  v22 = 0;
  SpinLock = (PKSPIN_LOCK)((char *)this + 456);
  Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline();
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  v7 = 0;
  SpinLock[1] = (KSPIN_LOCK)KeGetCurrentThread();
  v8 = *((unsigned int *)this + 96);
  v9 = *((unsigned int *)this + 97);
  v10 = *a4 * v8 / (*a3 * v9);
  *((_QWORD *)this + 59) = v10;
  v11 = v10;
  v12 = *a3 * v9 * (unsigned int)v10 / v8;
  *((_QWORD *)this + 60) = v12;
  v13 = v12;
  if ( v12 > *a4 )
  {
    --v11;
    v7 = 1;
    *((_QWORD *)this + 59) = v11;
    v13 = *a3 * v9 * (unsigned int)v11 / v8;
    *((_QWORD *)this + 60) = v13;
  }
  v14 = *((_QWORD *)this + 61);
  v15 = v9 * *a3;
  v16 = v13 - *a3;
  v22 = 0;
  SpinLock[1] = 0LL;
  v24 = 100 * v15 / v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qiiiiiqq_EtwWriteTransfer(v18, v17, v19, a2, v11, *a3, v13, v16, v24, v7, *((_DWORD *)this + 103));
  }
  if ( (v14 | v11 | v13) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"QuantizeVSync: Errors detected in vsync values");
    WdLogSingleEntry3(2LL, v14, v11, v13);
    WdLogGlobalForLineNumber = 3384;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"QuantizeVSync: Errors detected in vsync values. LastVSyncTime: %I64x, CurRefreshCount: %I64x, LastVSyncTimeSnapped: %I64x",
      v14,
      v11,
      v13,
      0LL,
      0LL);
    if ( (int)DxgCreateLiveDumpWithWdLogs2(0x193u, 2084LL, v14, v11, v13, 0x100000000LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3396;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 3396LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( v22 )
  {
    v22 = 0;
    SpinLock[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
