/*
 * XREFs of TcpipEvaluateTlFilter @ 0x1400A7D50
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     TraceFilterEngineEvaluateFilterExpressionInternal @ 0x140144400 (TraceFilterEngineEvaluateFilterExpressionInternal.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpipEvaluateTlFilter(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PEPROCESS Process)
{
  struct _KPROCESS *v7; // rbx
  int v12; // ecx
  char v13; // al
  char v14; // al
  char v15; // al
  int v16; // edi
  unsigned int ProcessId; // eax
  int v18; // r9d
  int v19; // eax
  char v20; // cl
  unsigned __int8 v21; // [rsp+30h] [rbp-D0h] BYREF
  KIRQL v22[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v23; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v24[32]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+178h] [rbp+78h] BYREF

  v25 = a2;
  v7 = Process;
  memset(v24, 0, sizeof(v24));
  v23 = 0;
  v21 = 1;
  v22[0] = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&FilterLock);
  if ( StoredRules )
  {
    _InterlockedDecrement(&dword_140233768);
    KeLowerIrql(v22[0]);
    LOBYTE(v24[0]) = 24;
    HIDWORD(v24[0]) = 4;
    v24[1] = &v25;
    v24[5] = a3;
    v12 = 4;
    v24[9] = a4;
    if ( a1 != 2 )
      v12 = 16;
    v24[13] = a3;
    v13 = 10;
    HIDWORD(v24[4]) = v12;
    if ( a1 != 2 )
      v13 = 13;
    HIDWORD(v24[8]) = v12;
    LOBYTE(v24[4]) = v13;
    v14 = 11;
    HIDWORD(v24[12]) = v12;
    if ( a1 != 2 )
      v14 = 14;
    LODWORD(v24[14]) = v12;
    LOBYTE(v24[8]) = v14;
    v15 = 12;
    if ( a1 != 2 )
      v15 = 15;
    v24[15] = a4;
    LOBYTE(v24[12]) = v15;
    v16 = 7;
    v24[21] = a6;
    v24[27] = a6;
    LOBYTE(v24[16]) = 20;
    v24[17] = a5;
    HIDWORD(v24[16]) = 2;
    LOBYTE(v24[20]) = 21;
    HIDWORD(v24[20]) = 2;
    LOBYTE(v24[24]) = 22;
    v24[25] = a5;
    HIDWORD(v24[24]) = 2;
    LODWORD(v24[26]) = 2;
    if ( v7 )
    {
      ProcessId = (unsigned int)PsGetProcessId(v7);
      LOBYTE(v24[28]) = 23;
      v16 = 8;
      v23 = ProcessId;
      v24[29] = &v23;
      HIDWORD(v24[28]) = 4;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, v22);
    if ( StoredRules )
    {
      v19 = TraceFilterEngineEvaluateFilterExpressionInternal(
              (unsigned int)v24,
              v16,
              (_DWORD)StoredRules,
              v18,
              (__int64)&v21);
      v20 = v21;
      if ( v19 )
        v20 = 1;
      v21 = v20;
    }
  }
  _InterlockedDecrement(&dword_140233768);
  KeLowerIrql(v22[0]);
  return v21;
}
