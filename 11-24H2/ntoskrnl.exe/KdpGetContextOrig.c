/*
 * XREFs of KdpGetContextOrig
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpGetContext
 */

__int64 __fastcall KdpGetContextOrig(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 56LL;
  v6[1] = a1;
  KdpGetContext(a1, a2, a3);
  if ( !*(_DWORD *)(a1 + 8) )
  {
    KdpContextSent = 1;
  }
  return KdSendPacket(2LL, (__int64)v6, a2, (__int64)&KdDebuggerNotPresent + 4);
}
