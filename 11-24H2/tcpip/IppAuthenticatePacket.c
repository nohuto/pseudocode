/*
 * XREFs of IppAuthenticatePacket @ 0x14012B3B4
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppTransformIPsecPacket @ 0x14017B350 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppAhProcessPacket @ 0x14012B464 (IppAhProcessPacket.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IpSecAhCompleteOutbound @ 0x140269CF0 (IpSecAhCompleteOutbound.c)
 */

__int64 __fastcall IppAuthenticatePacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, ULONG *a4)
{
  ULONG v4; // edi
  __int64 v6; // rsi
  __int64 v7; // r9
  ULONG DataOffset; // ebp
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-50h] BYREF

  v4 = *a4;
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *a4;
  DataOffset = a3->DataOffset;
  v10 = 0LL;
  result = IppAhProcessPacket(a1, a2, a3, v7, 0);
  if ( (int)result >= 0 )
  {
    result = IpSecAhCompleteOutbound(v6, v11);
    if ( (int)result >= 0 )
    {
      NetioRetreatNetBuffer(a3, v4, 0);
      RtlCopyBufferToMdl(v11, a3->Link.Region, a3->CurrentMdlOffset, v4, &v10);
      NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
      return 0LL;
    }
  }
  return result;
}
