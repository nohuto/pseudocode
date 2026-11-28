/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1400A6F80
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9960 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSwitchTcbInput @ 0x140141B88 (TcpSwitchTcbInput.c)
 */

__int64 __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // ecx
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx

  v3 = a2 + *(_DWORD *)(a1 + 528);
  v4 = a2;
  *(_DWORD *)(a1 + 528) = v3;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      result = WPP_SF_qDD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 10LL,
                 &WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
                 a1,
                 a2,
                 v3);
  }
  *(_DWORD *)(a1 + 544) -= v4;
  if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(*(_QWORD *)result + 48LL) += v4;
  }
  if ( (*(_BYTE *)(a1 + 793) & 0x40) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 124);
    if ( (v6 & 0x40) == 0 )
    {
      if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
        result = a1 + 552;
      else
        result = *(_QWORD *)(a1 + 656);
      if ( result && *(_QWORD *)(result + 24) )
        return result;
LABEL_16:
      *(_BYTE *)(a1 + 795) &= ~1u;
      return result;
    }
    v7 = *(_DWORD *)(a1 + 120);
    v8 = *(_DWORD *)(a1 + 528);
    if ( (v7 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(a1 + 532) - v8 <= 0 )
      {
        *(_DWORD *)(a1 + 120) = v7 | 0x1000000;
        TcpSwitchTcbInput(a1);
      }
LABEL_15:
      result = TcpSelectUrgentTcbDelivery(a1);
      if ( *(_QWORD *)(result + 24) )
        return result;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(a1 + 536) - v8 > 0 )
      goto LABEL_15;
    *(_DWORD *)(a1 + 124) = v6 & 0xFFFFFFBF;
    *(_DWORD *)(a1 + 120) = v7 & 0xFEFFFFFF;
    TcpSwitchTcbInput(a1);
    result = TcpSelectUrgentTcbDelivery(v9);
    if ( !*(_QWORD *)(result + 24) )
      *(_BYTE *)(a1 + 795) |= 1u;
  }
  return result;
}
