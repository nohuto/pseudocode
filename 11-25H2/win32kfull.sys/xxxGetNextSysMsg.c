/*
 * XREFs of ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?ShouldYieldInputQueue@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?YieldInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     DeferMessagesOnQueue
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagQMSG *__fastcall xxxGetNextSysMsg(struct tagTHREADINFO *a1, struct tagQMSG *a2, struct tagQMSG *a3)
{
  __int64 v5; // rcx
  __int64 v7; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  const struct tagQMSG *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // r8d
  const struct tagQMSG **v14; // rcx
  _OWORD *v15; // rsi
  volatile signed __int32 *v16; // rdx

  v5 = *((_QWORD *)a1 + 59);
  v7 = v5 + 40;
  if ( (*(_DWORD *)(v5 + 500) & 0x20) != 0 )
  {
    PostPendingMouseMove(v5);
  }
  IsEnabledDeviceUsageNoInline = Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline();
  if ( !*(_DWORD *)(v7 + 16) )
  {
    return 0LL;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(struct tagTHREADINFO **)(*(_QWORD *)v7 + 104LL) == a1 && ShouldYieldInputQueue(a1) )
    {
      InputTraceLogging::Mouse::YieldInputQueue(*(const struct tagQMSG **)v7, *((const struct tagQ **)a1 + 59));
      WakeSomeoneAfterUnlockingOrUndeferring(*(struct tagQMSG **)v7);
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 61) + 4LL) & 0x402) != 0 )
      {
        return 0LL;
      }
      v13 = 7587;
LABEL_25:
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, v13);
      return 0LL;
    }
  }
  else if ( ShouldYieldInputQueue(a1) )
  {
    InputTraceLogging::Mouse::YieldInputQueue(*(const struct tagQMSG **)v7, *((const struct tagQ **)a1 + 59));
    WakeSomeoneAfterUnlockingOrUndeferring(*(struct tagQMSG **)v7);
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 61) + 4LL) & 0x402) != 0 )
    {
      return 0LL;
    }
    v13 = 7602;
    goto LABEL_25;
  }
  if ( !*(_DWORD *)(v7 + 16) )
  {
    return 0LL;
  }
  if ( a2 && (v14 = *(const struct tagQMSG ***)(*((_QWORD *)a1 + 59) + 104LL)) != 0LL )
  {
    v10 = *v14;
  }
  else
  {
    v10 = *(const struct tagQMSG **)v7;
  }
  v11 = *((_QWORD *)a1 + 172);
  if ( (v11 & 0x2000) == 0 && (v11 & 0x2000000000LL) == 0 )
  {
    goto LABEL_16;
  }
  if ( v10 )
  {
    do
    {
      v12 = *((_DWORD *)v10 + 25);
      if ( (v12 & 0x20) == 0 && (v12 & 0x8000000) == 0 )
      {
        break;
      }
      if ( (v12 & 0x10) == 0 )
      {
        break;
      }
      v10 = *(const struct tagQMSG **)v10;
    }
    while ( v10 );
LABEL_16:
    if ( v10 )
    {
      v16 = (volatile signed __int32 *)*((_QWORD *)v10 + 13);
      if ( !v16
        || v16 == (volatile signed __int32 *)a1
        || (_InterlockedCompareExchange(v16 + 134, 0, 0) & 0x10000) == 0
        || (v10 = DeferMessagesOnQueue((struct tagMLIST *)v7, v10)) != 0LL )
      {
        *(_OWORD *)a3 = *(_OWORD *)v10;
        *((_OWORD *)a3 + 1) = *((_OWORD *)v10 + 1);
        *((_OWORD *)a3 + 2) = *((_OWORD *)v10 + 2);
        *((_OWORD *)a3 + 3) = *((_OWORD *)v10 + 3);
        *((_OWORD *)a3 + 4) = *((_OWORD *)v10 + 4);
        *((_OWORD *)a3 + 5) = *((_OWORD *)v10 + 5);
        *((_OWORD *)a3 + 6) = *((_OWORD *)v10 + 6);
        v15 = (_OWORD *)((char *)a3 + 128);
        *(v15 - 1) = *((_OWORD *)v10 + 7);
        *v15 = *((_OWORD *)v10 + 8);
        v15[1] = *((_OWORD *)v10 + 9);
        v15[2] = *((_OWORD *)v10 + 10);
        v15[3] = *((_OWORD *)v10 + 11);
      }
    }
  }
  return v10;
}
