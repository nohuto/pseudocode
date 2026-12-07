/*
 * XREFs of EtwTraceWakeCounter
 * Callers:
 *     PspChargeJobWakeCounter
 *     PspChargeProcessWakeCounter
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceWakeCounter(__int64 a1, int a2, __int16 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v7; // r10d
  int v9; // r8d
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  _QWORD *v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]

  v7 = a4;
  if ( a4 > 0 )
  {
    LOWORD(a4) = a2 != 0 ? 896 : 816;
LABEL_3:
    v9 = -2147475456;
    goto LABEL_4;
  }
  if ( a4 )
  {
    LOWORD(a4) = a2 != 0 ? 912 : 832;
    goto LABEL_3;
  }
  v9 = -2147483136;
  LODWORD(a4) = a2 != 0 ? 0x50 : 0;
  LOWORD(a4) = a4 + 848;
LABEL_4:
  LOWORD(a4) = a3 + a4;
  v11[0] = a1;
  v11[1] = a7;
  v14 = a5;
  v13 = v7;
  if ( a6 )
  {
    v12 = *(_DWORD *)(a6 + 464);
  }
  else
  {
    v12 = -1;
  }
  v17 = 0;
  v15 = v11;
  v16 = 32;
  return EtwTraceKernelEvent((unsigned int)&v15, 1, v9, a4, 6297858);
}
