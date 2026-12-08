/*
 * XREFs of EtwTraceParkTransition
 * Callers:
 *     KeTraceParkingRundown
 *     KeTransitionProcessorParkState
 *     KiParkCurrentProcessor
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceParkTransition(struct _KPRCB *a1, char a2, char a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v4 = 0LL;
  LODWORD(v4) = a1->Number;
  BYTE4(v4) = a2;
  v5 = &v4;
  v7 = 0;
  BYTE5(v4) = a3;
  v6 = 8;
  EtwTraceKernelEvent((char *)&v5, 1u, 0xA0002000, 3964, 514);
  return result;
}
