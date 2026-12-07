/*
 * XREFs of PpmEventExitIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PpmEventExitIdleState(int a1, int a2)
{
  _DWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v3; // [rsp+38h] [rbp-20h] BYREF
  int v4; // [rsp+40h] [rbp-18h]
  int v5; // [rsp+44h] [rbp-14h]

  if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v5 = 0;
    v2[0] = a1;
    v2[1] = a2;
    v3 = v2;
    v4 = 8;
    EtwTraceKernelEvent((char *)&v3, 1u, 0x40008000u, 4666, 1538);
  }
}
