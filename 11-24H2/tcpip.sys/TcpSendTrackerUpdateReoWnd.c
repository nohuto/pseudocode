/*
 * XREFs of TcpSendTrackerUpdateReoWnd
 * Callers:
 *     TcpRackTimeout
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        unsigned __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned int a7,
        unsigned int a8)
{
  int v9; // ebx
  unsigned int v10; // esi
  unsigned __int8 v11; // al
  unsigned __int8 v12; // cl
  __int16 v14; // ax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+28h] [rbp-70h]
  int v18; // [rsp+58h] [rbp-40h]
  unsigned __int128 v19; // [rsp+70h] [rbp-28h] BYREF

  v9 = a2;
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
    {
      *(_WORD *)(a1 + 20) = v14 + 1;
    }
    *(_WORD *)(a1 + 22) = 16;
  }
  if ( (v12 & 8) != 0 || !a5 && !a6 )
  {
    v10 = a8;
    if ( a8 >= (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2 )
    {
      v10 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
    }
  }
  if ( dword_140229424 && (unk_1402339C2 & 0x40) != 0 )
  {
    v15 = *(unsigned __int16 *)(a1 + 22);
    v18 = *(_DWORD *)(a1 + 16);
    v17 = *(unsigned __int16 *)(a1 + 22);
    v16 = *(unsigned __int16 *)(a1 + 20);
    v19 = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (const GUID *)&v19,
      a1 - 968,
      v16,
      v17,
      v10,
      (v12 >> 3) & 1,
      v9,
      a5,
      a6,
      v18,
      v12 & 1);
  }
  return v10;
}
