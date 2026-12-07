/*
 * XREFs of ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWaitForMonitorEventDoneInternal(struct DXGADAPTER *a1)
{
  int v2; // eax
  void *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v15[144]; // [rsp+60h] [rbp-B8h] BYREF

  if ( a1 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, a1, 0LL);
    if ( *((_QWORD *)a1 + 396) )
    {
      v2 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL);
      if ( v2 < 0 )
      {
        LODWORD(v8) = v2;
      }
      else
      {
        v3 = (void *)*((_QWORD *)a1 + 27);
        ObfReferenceObject(v3);
        v6 = 0LL;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v5, v4) + 24) = a1;
        WdLogGlobalForLineNumber = 4961;
        if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4984;
        }
        v7 = *((_QWORD *)a1 + 396);
        if ( v7 )
        {
          v8 = *(_QWORD *)(v7 + 112);
          if ( v8 )
          {
            if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(v8 + 24)) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 911;
            }
            v13 = *(_QWORD *)(v8 + 752);
            if ( v13 )
            {
              if ( *(int *)(v13 + 16) <= 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 920;
              }
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 752) + 16LL));
            }
            v6 = *(_QWORD *)(v8 + 752);
            LODWORD(v8) = 0;
            if ( !v6 )
            {
              LODWORD(v8) = -1073741823;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, (__int64)a1);
            WdLogGlobalForLineNumber = 5001;
            LODWORD(v8) = -1073741811;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, (__int64)a1);
          WdLogGlobalForLineNumber = 4988;
          LODWORD(v8) = -1073741637;
        }
        ObfDereferenceObject(v3);
        if ( (int)v8 < 0 )
        {
          if ( v6 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2200;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pMonitorPendingEvent == NULL",
              2200LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(2LL, (int)v8);
          WdLogGlobalForLineNumber = 2202;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            (int)v8,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v15);
          Timeout.QuadPart = -1000000LL;
          PreviousMode = ExGetPreviousMode();
          v10 = KeWaitForSingleObject((PVOID)(v6 + 24), UserRequest, PreviousMode, 0, &Timeout);
          v8 = v10;
          if ( v10 == STATUS_TIMEOUT )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 2229;
          }
          else if ( v10 < 0 )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 2234;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
              v8,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          MonitorReleaseMonitorPendingEvent((struct _MONITOR_PENDING_EVENT *)v6, v11);
        }
      }
    }
    else
    {
      LODWORD(v8) = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 2163;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkWaitForMonitorEventDoneInternal is called on a render only adapter 0x%I64x, returning 0x%I64x!",
        (__int64)a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry2(3LL, -1073741811LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 2148;
  }
  return result;
}
