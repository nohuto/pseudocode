/*
 * XREFs of PsPicoWalkUserStack
 * Callers:
 *     EtwpTraceStackWalk
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeLeaveGuardedRegion
 *     memset_0
 *     PsGetBaseTrapFrame
 */

__int64 PsPicoWalkUserStack(__int64 a1, __int64 a2)
{
  _OWORD *BaseTrapFrame; // rcx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r9
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  _BYTE v8[400]; // [rsp+20h] [rbp-1A8h] BYREF

  memset_0(v8, 0, sizeof(v8));
  BaseTrapFrame = (_OWORD *)PsGetBaseTrapFrame(KeGetCurrentThread(), 0LL);
  result = 0LL;
  if ( (_QWORD)xmmword_140F06730 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = 3LL;
    v6 = v8;
    do
    {
      *v6 = *BaseTrapFrame;
      v6[1] = BaseTrapFrame[1];
      v6[2] = BaseTrapFrame[2];
      v6[3] = BaseTrapFrame[3];
      v6[4] = BaseTrapFrame[4];
      v6[5] = BaseTrapFrame[5];
      v6[6] = BaseTrapFrame[6];
      v6 += 8;
      v7 = BaseTrapFrame[7];
      BaseTrapFrame += 8;
      *(v6 - 1) = v7;
      --v5;
    }
    while ( v5 );
    *v6 = *BaseTrapFrame;
    KeLeaveGuardedRegion();
    return guard_dispatch_icall_no_overrides(v8);
  }
  return result;
}
