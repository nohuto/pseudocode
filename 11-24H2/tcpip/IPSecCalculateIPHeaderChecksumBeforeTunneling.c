/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x14026A8BC
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x140264324 (IPSecGetIPHeaderFromNetBuffer.c)
 */

int __fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _BYTE *IPHeaderFromNetBuffer; // rax
  struct _NET_BUFFER *Alignment; // rbx
  char v7; // al
  __int16 v8; // si
  _BYTE *v10; // [rsp+30h] [rbp-19h] BYREF
  struct _NET_BUFFER *v11; // [rsp+38h] [rbp-11h]
  __int128 v12; // [rsp+40h] [rbp-9h]
  int v13; // [rsp+50h] [rbp+7h]
  int v14; // [rsp+54h] [rbp+Bh]
  __int64 v15; // [rsp+58h] [rbp+Fh]
  _OWORD v16[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+37h]

  v11 = 0LL;
  LODWORD(IPHeaderFromNetBuffer) = 0;
  v15 = 0LL;
  Alignment = *(struct _NET_BUFFER **)(a4 + 8);
  v17 = 0LL;
  memset(v16, 0, sizeof(v16));
  if ( !a2 )
  {
    IPHeaderFromNetBuffer = *(_BYTE **)a3;
    v13 = 0;
    v14 = 0;
    v10 = IPHeaderFromNetBuffer;
    v12 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(Alignment, v16, 0);
      if ( IPHeaderFromNetBuffer )
      {
        v7 = *IPHeaderFromNetBuffer & 0xF;
        v11 = Alignment;
        LODWORD(v15) = (unsigned __int8)(4 * v7);
        v8 = (*(__int64 (__fastcall **)(_BYTE **))(*(_QWORD *)(a3 + 8) + 8LL))(&v10);
        LODWORD(IPHeaderFromNetBuffer) = 0xFFFF;
        if ( v8 != -1 )
        {
          NdisAdvanceNetBufferDataStart(Alignment, 0xAu, 0, 0LL);
          *(_WORD *)NdisGetDataBuffer(Alignment, 1u, 0LL, 1u, 0) = v8;
          LODWORD(IPHeaderFromNetBuffer) = NdisRetreatNetBufferDataStart(Alignment, 0xAu, 0, 0LL);
        }
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
  return (int)IPHeaderFromNetBuffer;
}
