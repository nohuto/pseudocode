/*
 * XREFs of TlShimMarshalStreamPacketLayerFields @ 0x140059C40
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x140132464 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x14005A9A0 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimMarshalStreamPacketLayerFields(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int **v13; // rdx
  __int64 v14; // rax
  int *v15; // rcx
  int *v16; // rax
  int v18; // [rsp+20h] [rbp-91h] BYREF
  __int64 v19; // [rsp+28h] [rbp-89h]
  int v20; // [rsp+30h] [rbp-81h]
  __int64 v21; // [rsp+38h] [rbp-79h]
  int v22; // [rsp+40h] [rbp-71h]
  __int64 v23; // [rsp+48h] [rbp-69h]
  int v24; // [rsp+50h] [rbp-61h]
  __int64 v25; // [rsp+58h] [rbp-59h]
  int v26; // [rsp+60h] [rbp-51h]
  int **v27; // [rsp+68h] [rbp-49h]
  int v28; // [rsp+70h] [rbp-41h]
  __int64 v29; // [rsp+78h] [rbp-39h]
  int v30; // [rsp+80h] [rbp-31h]
  __int64 v31; // [rsp+88h] [rbp-29h]
  int v32; // [rsp+90h] [rbp-21h]
  __int64 v33; // [rsp+98h] [rbp-19h]
  int v34; // [rsp+A0h] [rbp-11h]
  __int64 v35; // [rsp+A8h] [rbp-9h]
  int v36; // [rsp+B0h] [rbp-1h]
  __int64 v37; // [rsp+B8h] [rbp+7h]
  int v38; // [rsp+C0h] [rbp+Fh]
  __int64 v39; // [rsp+C8h] [rbp+17h]
  int v40; // [rsp+D0h] [rbp+1Fh]
  __int64 v41; // [rsp+D8h] [rbp+27h]

  v7 = 0LL;
  if ( a4 )
  {
    v9 = *(_QWORD *)(a4 + 32);
    v10 = **(_QWORD **)(v9 + 16);
    v11 = *(_QWORD *)(a4 + 24);
  }
  else
  {
    v9 = *a5;
    v10 = **(_QWORD **)(*a5 + 16);
    v11 = a5[1];
  }
  v21 = v11;
  v12 = a2;
  v13 = *(int ***)(v9 + 8);
  v23 = v12;
  v25 = a3;
  v19 = v10;
  v27 = v13 + 2;
  v29 = *((unsigned int *)v13 + 2);
  v20 = 1;
  v18 = 0;
  v22 = 3;
  v24 = 4;
  v26 = 18;
  v28 = 21;
  v30 = 16 - (a4 != 0);
  if ( a4 )
    v14 = *(unsigned int *)(a4 + 64);
  else
    v14 = *((unsigned int *)a5 + 10);
  v15 = v13[6];
  v31 = v14;
  LOBYTE(v7) = a4 != 0;
  v35 = a6;
  v37 = (unsigned int)v15[3];
  v39 = (unsigned int)v15[4];
  v16 = *v13;
  v32 = 36;
  v33 = v7;
  v34 = 35;
  v41 = *v16;
  v36 = 19;
  v38 = 20;
  v40 = 47;
  ((void (__fastcall *)(_QWORD, int *, __int64, __int64))WfpMarshalIncomingValues)(a1, &v18, 12LL, a7);
  return 12LL;
}
