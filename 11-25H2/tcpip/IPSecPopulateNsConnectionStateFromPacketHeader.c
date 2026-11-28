/*
 * XREFs of IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140116F2C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecPopulateNsConnectionStateFromPacketHeader(_WORD *a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  _WORD *v6; // rdx
  __int16 v7; // ax

  *(_BYTE *)(a4 + 64) = a3;
  if ( a3 == 1 )
  {
    *(_WORD *)(a4 + 66) = a1[2];
    result = (unsigned __int16)a1[2];
    *(_WORD *)(a4 + 68) = result;
  }
  else
  {
    v6 = a1 + 1;
    if ( a2 )
    {
      *(_WORD *)(a4 + 66) = *a1;
      v7 = *a1;
    }
    else
    {
      *(_WORD *)(a4 + 66) = *v6;
      v7 = *v6;
      v6 = a1;
    }
    *(_WORD *)(a4 + 68) = v7;
    result = (unsigned __int16)*v6;
    *(_WORD *)(a4 + 70) = result;
  }
  return result;
}
