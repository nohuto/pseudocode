/*
 * XREFs of SegLibDeferredChecksumPacket @ 0x1400C5E20
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1400C43B4 (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6B50 (SegLibCreateMultiNbNblUsoClone.c)
 *     FlpChecksumCsoNbl @ 0x1401A150C (FlpChecksumCsoNbl.c)
 * Callees:
 *     SegLibPvtGetDataBufferWithOffset @ 0x1400C6438 (SegLibPvtGetDataBufferWithOffset.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1400C64B4 (SegLibPvtDeferredChecksumTransport.c)
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1401B5E28 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 */

__int64 __fastcall SegLibDeferredChecksumPacket(
        __int64 a1,
        struct _NET_BUFFER *a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        char a6)
{
  unsigned __int16 v6; // di
  int v7; // ebx
  unsigned __int16 v10; // di
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // r9d
  __int64 DataBufferWithOffset; // rax

  v6 = a4;
  v7 = a3;
  if ( !a3 )
    return 0LL;
  if ( (a3 & 1) != 0 && (a3 & 0x10) != 0 )
  {
    DataBufferWithOffset = SegLibPvtGetDataBufferWithOffset(a2, a4, 0x14u);
    if ( !DataBufferWithOffset )
      return 3221225507LL;
    result = SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(a1, a2, v6, DataBufferWithOffset);
    if ( (int)result < 0 )
      return result;
  }
  v10 = a5;
  if ( (v7 & 4) != 0 )
  {
    if ( !a5 )
      v10 = HIWORD(v7) & 0x3FF;
    v11 = SegLibPvtGetDataBufferWithOffset(a2, v10, 0x14u);
    if ( !v11 )
      return 3221225507LL;
    result = SegLibPvtDeferredChecksumTransport(a1, (_DWORD)a2, v10, 0, v11 + 16);
    if ( (int)result < 0 )
      return result;
  }
  if ( (v7 & 8) == 0 )
    return 0LL;
  if ( !v10 )
    return 3221225507LL;
  v13 = SegLibPvtGetDataBufferWithOffset(a2, v10, 8u);
  if ( !v13 )
    return 3221225507LL;
  LOBYTE(v14) = a6;
  result = SegLibPvtDeferredChecksumTransport(a1, (_DWORD)a2, v10, v14, v13 + 6);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
