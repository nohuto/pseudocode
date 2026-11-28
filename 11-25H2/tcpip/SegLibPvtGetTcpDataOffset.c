/*
 * XREFs of SegLibPvtGetTcpDataOffset @ 0x1400C8AA8
 * Callers:
 *     SegLibPvtLsoInitialize @ 0x1400C4618 (SegLibPvtLsoInitialize.c)
 * Callees:
 *     RtlUShortAdd @ 0x1400C8BBC (RtlUShortAdd.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall SegLibPvtGetTcpDataOffset(PNET_BUFFER NetBuffer, unsigned __int16 a2, USHORT *a3)
{
  ULONG v3; // esi
  _BYTE *DataBuffer; // rbp
  USHORT v7; // dx
  ULONG v8; // r9d
  NTSTATUS result; // eax
  __int128 Storage; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+40h] [rbp-38h]

  v3 = a2;
  v11 = 0;
  Storage = 0LL;
  if ( (unsigned __int64)a2 + 20 > NetBuffer->DataLength )
    return -1073741789;
  NdisAdvanceNetBufferDataStart(NetBuffer, a2, 0, 0LL);
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 1u, 0);
  NdisRetreatNetBufferDataStart(NetBuffer, v3, 0, 0LL);
  if ( !DataBuffer )
    return -1073741670;
  v7 = 4 * (DataBuffer[12] >> 4);
  if ( v7 < 0x14u )
    return -1071448043;
  v8 = v3 + v7;
  if ( v8 < v3 || v8 > NetBuffer->DataLength )
    return -1071448043;
  result = RtlUShortAdd(v3, v7, a3);
  if ( result >= 0 )
    return 0;
  return result;
}
