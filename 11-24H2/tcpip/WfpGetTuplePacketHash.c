/*
 * XREFs of WfpGetTuplePacketHash @ 0x14015BE24
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x14015BFC4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018894C (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x14015BD58 (WfpGetTransportSpecificTuplePacketHash.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetTuplePacketHash(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  struct _NET_BUFFER *v4; // r13
  __int64 result; // rax
  unsigned int DataLength; // ebp
  unsigned int v9; // r15d
  ULONG v10; // edi
  unsigned __int8 *DataBuffer; // rbx
  _OWORD Storage[3]; // [rsp+30h] [rbp-78h] BYREF
  __int16 v13; // [rsp+60h] [rbp-48h]

  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v13 = 0;
  DataLength = v4->DataLength;
  v9 = DataLength;
  *a4 = 0LL;
  if ( a2 != 1 && a2 != 58 )
  {
    WfpGetTransportSpecificTuplePacketHash(a1, a2, a3, a4);
    for ( ; DataLength; DataLength -= v10 )
    {
      v10 = 50;
      if ( DataLength < 0x32 )
        v10 = DataLength;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, v10, Storage, 1u, 0);
      NetioAdvanceNetBufferList(a1, v10);
      WfpUpdateHash(DataBuffer, v10, a4);
    }
    return NetioRetreatNetBufferList(a1, v9, 0LL);
  }
  return result;
}
