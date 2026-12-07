/*
 * XREFs of TcpipEvaluateNlFilter
 * Callers:
 *     IppCreateInterface
 *     IppInterfaceRundown
 * Callees:
 *     RtlAcquireReadLock
 *     TraceFilterEngineEvaluateFilterExpressionInternal
 */

char __fastcall TcpipEvaluateNlFilter(int a1)
{
  int v1; // r9d
  int v3; // eax
  char v4; // cl
  _OWORD v5[2]; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+10h] BYREF
  char v7; // [rsp+68h] [rbp+18h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+20h] BYREF

  v6 = a1;
  NewIrql = 0;
  v7 = 1;
  memset(v5, 0, sizeof(v5));
  RtlAcquireReadLock((volatile signed __int32 *)&FilterLock, &NewIrql);
  if ( StoredRules )
  {
    LOBYTE(v5[0]) = 24;
    *((_QWORD *)&v5[0] + 1) = &v6;
    DWORD1(v5[0]) = 4;
    v3 = TraceFilterEngineEvaluateFilterExpressionInternal((__int64)v5, 1u, (__int64)StoredRules, v1, &v7);
    v4 = v7;
    if ( v3 < 0 )
    {
      v4 = 1;
    }
    v7 = v4;
  }
  _InterlockedDecrement(&dword_140233768);
  KeLowerIrql(NewIrql);
  return v7;
}
