/*
 * XREFs of PpmEventEnterIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PpmEventEnterIdleState(int a1, __int16 a2, char a3, __int64 a4)
{
  int v4; // [rsp+30h] [rbp-38h] BYREF
  __int16 v5; // [rsp+34h] [rbp-34h]
  char v6; // [rsp+36h] [rbp-32h]
  char v7; // [rsp+37h] [rbp-31h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  int *v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v4 = a1;
    v5 = a2;
    v7 = 0;
    v9 = &v4;
    v11 = 0;
    v6 = a3;
    v8 = a4;
    v10 = 16;
    EtwTraceKernelEvent((char *)&v9, 1u, 0x40008000u, 4665, 1538);
  }
}
