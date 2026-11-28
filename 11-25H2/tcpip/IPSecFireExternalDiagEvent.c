/*
 * XREFs of IPSecFireExternalDiagEvent @ 0x14018B334
 * Callers:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x14015CCB0 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x14015CDB0 (WfpV6FireIpsecDiagEventFromNbl.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E284 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x140117558 (IPSecFireDiagEvent.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPSecFireExternalDiagEvent(
        int a1,
        char a2,
        int *a3,
        __int16 a4,
        int *a5,
        __int16 a6,
        __int64 a7,
        char a8,
        int a9)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v16[16]; // [rsp+40h] [rbp-48h] BYREF

  memset(v16, 0, sizeof(v16));
  if ( a2 )
  {
    v16[1] = *a3;
    v16[0] = 4;
    v16[2] = *a5;
  }
  else
  {
    v13 = *(_OWORD *)a3;
    v16[0] = 6;
    v14 = *(_OWORD *)a5;
    *(_OWORD *)&v16[1] = v13;
    *(_OWORD *)&v16[5] = v14;
  }
  HIWORD(v16[13]) = a6;
  LOBYTE(v16[14]) = a8;
  LOWORD(v16[13]) = a4;
  return IPSecFireDiagEvent(v16, 0LL, 0LL, a1, 0, a9, 0LL);
}
