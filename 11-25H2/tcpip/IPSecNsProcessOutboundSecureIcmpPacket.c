/*
 * XREFs of IPSecNsProcessOutboundSecureIcmpPacket @ 0x14027D4F0
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x14027D1E0 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x14027D35C (IPSecNsProcessOutboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecureIcmpPacket(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        _BYTE *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  unsigned int v10; // r10d
  bool v11; // zf
  unsigned int v12; // r10d
  unsigned int v13; // r10d
  unsigned int v14; // r10d
  unsigned int v15; // r10d
  __int64 v16; // rax

  v7 = 0LL;
  v8 = (unsigned __int8)*a5;
  if ( v8 > 0xB )
  {
    v13 = v8 - 12;
    if ( !v13 )
      goto LABEL_15;
    v14 = v13 - 1;
    if ( !v14 )
      return v7;
    v15 = v14 - 1;
    if ( v15 )
    {
      v12 = v15 - 3;
      v11 = v12 == 0;
      goto LABEL_7;
    }
LABEL_9:
    if ( a6 )
      IPSecNsProcessOutboundSecurePacketCommon(1, (__int64)a4, (__int64)a5, a6, a7);
    return v7;
  }
  if ( v8 == 11 )
    goto LABEL_15;
  if ( !*a5 )
    goto LABEL_9;
  v9 = v8 - 3;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v12 = v10 - 4;
      v11 = v12 == 0;
LABEL_7:
      if ( v11 || v12 != 1 )
        return v7;
      goto LABEL_9;
    }
  }
LABEL_15:
  v16 = IPSecNsProcessOutboundSecurePacketIcmpError(a1, a2, a3, a4, a7);
  v7 = v16;
  if ( v16 )
    WfpReportErrorIPSec(v16, "IPSecNsProcessOutboundSecureIcmpPacket", 1436LL);
  return v7;
}
