/*
 * XREFs of TcpSendTrackerUpdateReoWnd @ 0x1400B8D40
 * Callers:
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 * Callees:
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1400B8EEC (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        char a5,
        char a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v10; // esi
  char v11; // al
  char v12; // cl
  __int16 v14; // ax
  __int16 v15; // r8
  int v16; // edx
  int v17; // [rsp+58h] [rbp-40h]
  _QWORD v18[2]; // [rsp+70h] [rbp-28h] BYREF

  v10 = 0;
  v11 = *(_BYTE *)(a1 + 24);
  if ( (v11 & 1) != 0 && a3 - *(_DWORD *)(a1 + 16) >= 0 )
  {
    v11 &= ~1u;
    *(_BYTE *)(a1 + 24) = v11;
  }
  v12 = v11;
  if ( (v11 & 1) == 0 && a2 )
  {
    v14 = *(_WORD *)(a1 + 20);
    v12 |= 1u;
    *(_BYTE *)(a1 + 24) = v12;
    *(_DWORD *)(a1 + 16) = a4;
    if ( v14 != -1 )
      *(_WORD *)(a1 + 20) = v14 + 1;
    *(_WORD *)(a1 + 22) = 16;
  }
  if ( (v12 & 8) != 0 || !a5 && !a6 )
  {
    v10 = a8;
    if ( a8 >= (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2 )
      v10 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
  }
  if ( dword_140229424 && (byte_1402338A2 & 0x40) != 0 )
  {
    v15 = *(_WORD *)(a1 + 20);
    v16 = *(unsigned __int16 *)(a1 + 22);
    v18[1] = 0LL;
    v17 = *(_DWORD *)(a1 + 16);
    v18[0] = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (unsigned int)v18,
      a1 - 968,
      v15,
      v16,
      v10,
      (v12 & 8) != 0,
      a2,
      a5,
      a6,
      v17,
      v12 & 1);
  }
  return v10;
}
