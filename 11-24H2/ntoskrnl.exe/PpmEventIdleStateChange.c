/*
 * XREFs of PpmEventIdleStateChange
 * Callers:
 *     PoIdle
 *     PpmTracePerfIdleRundown
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PpmEventIdleStateChange(int a1, int a2)
{
  unsigned __int64 GroupSetMember; // rcx
  _DWORD v3[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp-30h]
  _DWORD *v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    v3[0] = a1;
    v3[1] = a2;
    GroupSetMember = KeGetCurrentPrcb()->GroupSetMember;
    v5 = v3;
    v7 = 0;
    v4 = GroupSetMember;
    v6 = 16;
    EtwTraceKernelEvent((char *)&v5, 1u, 0x80008000, 4661, 1538);
  }
}
