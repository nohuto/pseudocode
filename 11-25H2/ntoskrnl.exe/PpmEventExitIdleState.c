/*
 * XREFs of PpmEventExitIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall PpmEventExitIdleState(int a1, int a2)
{
  __int64 result; // rax
  _DWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v4; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v6 = 0;
    v3[0] = a1;
    v3[1] = a2;
    v4 = v3;
    v5 = 8;
    return EtwTraceKernelEvent((int)&v4, 1, 0x40008000u, 4666, 1538);
  }
  return result;
}
