/*
 * XREFs of PsSessionCreate
 * Callers:
 *     MiMapProcessExecutable
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     KeQueryInterruptTimePrecise
 *     ObfReferenceObjectWithTag
 *     PsDereferenceSession
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PspFreeSessionId
 *     PspGetNewSessionId
 *     PspInitializeSessionGlobals
 *     PspMakeSessionVisible
 *     PspMarkSessionReferenceProcess
 *     PspSessionObjectCreate
 */

__int64 PsSessionCreate()
{
  __int64 result; // rax
  _KPROCESS *Process; // rsi
  unsigned __int32 NewSessionId; // edi
  _DWORD *Pool2; // rax
  __int64 v4; // rbx
  PESILO CurrentServerSilo; // rax
  int v6; // ebx
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int32 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  __int64 *v11; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]

  result = PspInitializeSessionGlobals();
  if ( (int)result >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    NewSessionId = PspGetNewSessionId();
    if ( NewSessionId == -1 )
    {
      return 3221225495LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'sSiM');
    v4 = (__int64)Pool2;
    if ( !Pool2 )
    {
      PspFreeSessionId(NewSessionId);
      return 3221225495LL;
    }
    *Pool2 = 1;
    Pool2[2] = NewSessionId;
    Pool2[12] = PsDefaultSystemLocaleId;
    *((_QWORD *)Pool2 + 21) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    *(_DWORD *)(v4 + 12) = 1;
    CurrentServerSilo = PsGetCurrentServerSilo();
    *(_QWORD *)(v4 + 160) = CurrentServerSilo;
    if ( CurrentServerSilo )
    {
      ObfReferenceObjectWithTag(CurrentServerSilo, 'sSmM');
      _InterlockedCompareExchange(
        *((volatile signed __int32 **)PsGetServerSiloGlobals(*(_QWORD *)(v4 + 160)) + 161),
        NewSessionId,
        -1);
    }
    PspMarkSessionReferenceProcess((__int64)Process, v4);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
    {
      v10 = 0;
      v13 = 0;
      v11 = &v8;
      v9 = NewSessionId;
      v8 = v4;
      v12 = 12;
      EtwTraceKernelEvent((char *)&v11, 1u, 0x20400000u, 587, 5249027);
    }
    PspMakeSessionVisible(v4);
    v6 = PspSessionObjectCreate();
    if ( v6 < 0 )
    {
      PsDereferenceSession();
    }
    return (unsigned int)v6;
  }
  return result;
}
