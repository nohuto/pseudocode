/*
 * XREFs of EtwTraceProcess
 * Callers:
 *     PspExitProcess
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     EtwpAppStateChangeSummaryShouldLogCommandLine
 *     EtwpEnumerateAddressSpace
 *     EtwpInitStateChangeInfo
 *     EtwpLogProcessPerfCtrs
 *     EtwpWriteAppStateChange
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessEvent
 *     EtwpWriteProcessStarted
 *     ExFreePoolWithTag
 *     IoSetThreadHardErrorMode
 *     memset_0
 */

void __fastcall EtwTraceProcess(PEPROCESS Process, __int16 a2)
{
  unsigned __int8 **v4; // rbx
  char v5; // al
  BOOLEAN v6; // bl
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v8; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v10[112]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v11[336]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = 0LL;
  memset_0(v11, 0, sizeof(v11));
  v7 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a2 == 770 )
  {
    if ( (PerfGlobalGroupMask[0] & 0xC004) != 0 )
    {
      v6 = IoSetThreadHardErrorMode(0);
      EtwpEnumerateAddressSpace(Process, 0LL, PerfGlobalGroupMask);
      IoSetThreadHardErrorMode(v6);
    }
    if ( (PerfGlobalGroupMask[0] & 8) != 0 )
    {
      EtwpLogProcessPerfCtrs((__int64)Process);
    }
  }
  EtwpWriteProcessEvent((__int64)Process, a2, (int *)&v7, v11, (unsigned __int16 *)P, (__int64)&v8);
  v4 = (unsigned __int8 **)v8;
  if ( a2 == 769 )
  {
    if ( !dword_140E09218
      || (qword_140E09228 & 0x600000000003LL) == 0
      || (v5 = 1, (qword_140E09230 & 0x600000000003LL) != qword_140E09230) )
    {
      v5 = 0;
    }
    if ( v5 )
    {
      memset_0(v10, 0, 0x62uLL);
      EtwpWriteProcessStarted(Process, (int *)&v7, v11, (unsigned __int16 *)P, v4);
      EtwpInitStateChangeInfo(Process, v10);
      *(_WORD *)v10 = 0;
      EtwpWriteAppStateChange((__int64)v10);
      if ( !EtwpAppStateChangeSummaryShouldLogCommandLine((__int64)Process) )
      {
        LOWORD(P[0]) = 0;
      }
      EtwpWriteAppStateChangeSummary((__int64)Process, v10, 0LL, (__int64)v11, &v7, (unsigned __int16 *)P);
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
