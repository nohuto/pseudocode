/*
 * XREFs of IppTraceGroupChangeAtFl @ 0x140110ED4
 * Callers:
 *     IppLeaveGroupAtFl @ 0x140110CC0 (IppLeaveGroupAtFl.c)
 *     IppJoinGroupAtFl @ 0x140110D24 (IppJoinGroupAtFl.c)
 *     IpFlcAddGroupComplete @ 0x140110DD0 (IpFlcAddGroupComplete.c)
 * Callees:
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x140142184 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceGroupChangeAtFl(unsigned __int8 a1, __int64 a2, int a3, char a4)
{
  _DWORD *v4; // r10
  _DWORD *v5; // rax

  if ( (byte_1402338AD & 0x10) != 0 )
  {
    v4 = *(_DWORD **)(a2 + 8);
    v5 = **(_DWORD ***)(a2 + 16);
    if ( *(int **)(*(_QWORD *)v4 + 40LL) == &Ipv4Global )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (unsigned int)&Ipv4Global,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        a3,
        a1,
        v4[2],
        *v5,
        0,
        0LL,
        a4,
        a3);
    else
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (unsigned int)&Ipv4Global,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        a3,
        a1,
        v4[2],
        0,
        16,
        (__int64)v5,
        a4,
        a3);
  }
}
