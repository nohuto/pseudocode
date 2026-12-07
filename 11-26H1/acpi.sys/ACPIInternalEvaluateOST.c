/*
 * XREFs of ACPIInternalEvaluateOST
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 *     ACPICheckModuleStarted
 *     ACPIInitShutdownInProgress
 *     ACPINotifyOsShutdownWorker
 *     ACPIProcessorStartDeviceWorker
 *     ACPIRootEvent
 *     AcpiShutdownNotificationTimerWorkItem
 * Callees:
 *     __security_check_cookie
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     memset
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIInternalEvaluateOST(__int64 a1, int a2, int a3)
{
  __int64 *v6; // rsi
  int v7; // ebx
  int v8; // esi
  __int64 v9; // rdx
  const char *v10; // rax
  const char *v11; // r8
  __int64 v12; // rdx
  const char *v13; // rax
  const char *v14; // r8
  _QWORD v16[16]; // [rsp+50h] [rbp-B8h] BYREF

  v6 = AMLIGetNamedChild(*(__int64 **)(a1 + 760), 1414745951);
  if ( v6 )
  {
    memset(v16, 0, 0x78uLL);
    LODWORD(v16[2]) = a2;
    WORD1(v16[0]) = 1;
    WORD1(v16[5]) = 1;
    LODWORD(v16[7]) = a3;
    WORD1(v16[10]) = 2;
    v16[14] = 0LL;
    v7 = AMLIAsyncEvalObject(v6, 0LL, 3, (__int64)v16, 0LL, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
    v8 = 0;
    if ( v7 != 259 )
    {
      v8 = v7;
    }
    if ( v8 < 0 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = byte_140073290;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v11 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xFu,
          (GUID *)&WPP_d6bb3916a2893b5fc21aa06e27a6e069_Traceguids,
          v8,
          a1,
          v11,
          v10);
      }
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 8);
    v13 = byte_140073290;
    v8 = -1073741823;
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v14 = *(const char **)(a1 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(a1 + 616);
      }
    }
    else
    {
      v14 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x10u,
        (GUID *)&WPP_d6bb3916a2893b5fc21aa06e27a6e069_Traceguids,
        a1,
        v14,
        v13);
    }
  }
  return (unsigned int)v8;
}
