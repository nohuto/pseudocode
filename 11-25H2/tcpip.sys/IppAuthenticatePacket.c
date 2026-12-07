/*
 * XREFs of IppAuthenticatePacket
 * Callers:
 *     IppPacketizeDatagrams
 *     IppTransformIPsecPacket
 * Callees:
 *     __security_check_cookie
 *     IppAhProcessPacket
 *     IpSecAhCompleteOutbound
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppAuthenticatePacket(__int64 a1, __int64 a2, _NET_BUFFER *a3, ULONG *a4)
{
  ULONG v4; // edi
  __int64 v6; // rsi
  ULONG v7; // r9d
  ULONG DataOffset; // ebp
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-58h] BYREF
  char v11[32]; // [rsp+38h] [rbp-50h] BYREF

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
      RtlCopyBufferToMdl((__int64)v11, (__int64)a3->CurrentMdl, a3->CurrentMdlOffset, v4, (__int64)&v10);
      NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
      return 0LL;
    }
  }
  return result;
}
