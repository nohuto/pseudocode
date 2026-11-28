/*
 * XREFs of TcpRecomputeMss @ 0x1400E7000
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E6630 (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x14014E220 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E7130 (IpSecLookupApplicableOverheadToTcpConnection.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int16 v5; // cx
  int v6; // ecx
  int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // r8d
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v4 = *(unsigned __int16 *)(a1 + 174);
  if ( (_WORD)v4
    && (unsigned __int16)(v4 + 20) >= (unsigned __int16)v4
    && v4 + 20 >= (unsigned __int64)a3
    && a2 >= (unsigned int)v4 - (unsigned __int64)a3 + 20 )
  {
    a2 = v4 - a3 + 20;
    v12 = a2;
  }
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v5 == 2 )
  {
    v6 = 0;
LABEL_8:
    IpSecLookupApplicableOverheadToTcpConnection(
      v6,
      a2,
      *(_QWORD *)(a1 + 32),
      a1 + 116,
      *(_QWORD *)(a1 + 904),
      a2,
      (__int64)&v12);
    a2 = v12;
    goto LABEL_9;
  }
  if ( v5 == 23 )
  {
    v6 = 41;
    goto LABEL_8;
  }
LABEL_9:
  v7 = 1240;
  if ( (*(_BYTE *)(a1 + 795) & 2) == 0 || !a2 )
  {
    a2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
      a2 = 1240;
  }
  result = 20LL;
  v9 = 32;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0 )
    v9 = 20;
  if ( a2 <= v9 )
  {
    result = *(_QWORD *)(a1 + 24);
    if ( *(_WORD *)(result + 24) != 23 )
      v7 = 556;
  }
  else
  {
    v7 = a2;
  }
  v10 = v7 - v9;
  *(_DWORD *)(a1 + 176) = v10;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( *(_DWORD *)(v11 + 116) < v10 )
      *(_DWORD *)(v11 + 116) = v10;
    result = *(unsigned int *)(a1 + 176);
    if ( *(_DWORD *)(v11 + 120) > (unsigned int)result )
      *(_DWORD *)(v11 + 120) = result;
  }
  return result;
}
