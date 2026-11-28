/*
 * XREFs of InetSendDatagramsAf @ 0x1400F4F00
 * Callers:
 *     TcpTimeWaitTcbSend @ 0x1400B8F40 (TcpTimeWaitTcbSend.c)
 *     TcpSynTcbSend @ 0x1400B9B2C (TcpSynTcbSend.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int16 a15,
        int a16)
{
  __int64 v16; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64 *, _QWORD *); // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  _QWORD v26[26]; // [rsp+30h] [rbp-D8h] BYREF

  v16 = a10;
  memset(v26, 0, sizeof(v26));
  v19 = *(__int64 **)(a1 + 40);
  v26[0] = a2;
  v26[10] = 0LL;
  LODWORD(v26[9]) = 0;
  v26[3] = a5;
  LOWORD(v26[7]) = 6;
  v26[2] = a12;
  HIDWORD(v26[7]) = a13;
  v26[19] = a11;
  v26[14] = a6;
  v26[18] = a7;
  LODWORD(v26[17]) = a8;
  LOWORD(v26[6]) = 16;
  LOWORD(v26[8]) = a15;
  HIDWORD(v26[8]) = a16;
  v20 = *(_QWORD *)(a1 + 48);
  v26[1] = a10;
  v21 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(v20 + 16);
  if ( v21 == IpNlpSendDatagrams )
  {
    v22 = *v19;
    v23 = *(unsigned __int16 *)(v19[5] + 4) + 7LL;
    *(_DWORD *)(a2 + 136) &= ~0x2000000u;
    v24 = v22 + 72 * v23;
    v25 = v19[5];
    if ( (*(_BYTE *)(v25 + 14) & 0x10) != 0 )
      v16 = *(_QWORD *)(v24 + 64);
    IppSendDatagramsCommon(0LL, *(_BYTE *)(v25 + 14), *v19, v16, v26);
  }
  else
  {
    v21(v19, v26);
  }
}
