/*
 * XREFs of InetSendDatagramsAf
 * Callers:
 *     TcpResetSend
 *     TcpSynTcbSend
 *     TcpTimeWaitTcbSend
 * Callees:
 *     _guard_dispatch_icall
 *     IppSendDatagramsCommon
 *     memset
 */

__int64 __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int16 a15,
        int a16)
{
  __int64 v16; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(); // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  _QWORD v27[26]; // [rsp+30h] [rbp-D8h] BYREF

  LODWORD(v16) = a10;
  memset(v27, 0, sizeof(v27));
  v19 = *(__int64 **)(a1 + 40);
  v27[0] = a2;
  v27[10] = 0LL;
  LODWORD(v27[9]) = 0;
  v27[3] = a5;
  LOWORD(v27[7]) = 6;
  v27[2] = a12;
  HIDWORD(v27[7]) = a13;
  v27[19] = a11;
  v27[14] = a6;
  v27[18] = a7;
  LODWORD(v27[17]) = a8;
  LOWORD(v27[6]) = 16;
  LOWORD(v27[8]) = a15;
  HIDWORD(v27[8]) = a16;
  v20 = *(_QWORD *)(a1 + 48);
  v27[1] = a10;
  v21 = *(__int64 (__fastcall **)())(v20 + 16);
  if ( v21 != IpNlpSendDatagrams )
  {
    return ((__int64 (__fastcall *)(__int64 *, _QWORD *))v21)(v19, v27);
  }
  v22 = *v19;
  v23 = *(unsigned __int16 *)(v19[5] + 4) + 7LL;
  *(_DWORD *)(a2 + 136) &= ~0x2000000u;
  v24 = v22 + 72 * v23;
  v25 = v19[5];
  if ( (*(_BYTE *)(v25 + 14) & 0x10) != 0 )
  {
    v16 = *(_QWORD *)(v24 + 64);
  }
  return IppSendDatagramsCommon(0, *(unsigned __int8 *)(v25 + 14), *v19, v16, (unsigned int)v27);
}
