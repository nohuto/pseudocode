/*
 * XREFs of TcpRefreshMssForTcb @ 0x1400F2420
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r10d
  int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax
  __int64 v6; // rdx

  v2 = a2;
  v3 = 1240;
  if ( (*(_BYTE *)(a1 + 795) & 2) == 0 || !a2 )
  {
    v2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 23 )
      v2 = 1240;
  }
  v4 = 32;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0 )
    v4 = 20;
  if ( v2 <= v4 )
  {
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
      v3 = 556;
  }
  else
  {
    v3 = v2;
  }
  result = v3 - v4;
  *(_DWORD *)(a1 + 176) = result;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( *(_DWORD *)(v6 + 116) < (unsigned int)result )
      *(_DWORD *)(v6 + 116) = result;
    result = *(unsigned int *)(a1 + 176);
    if ( *(_DWORD *)(v6 + 120) > (unsigned int)result )
      *(_DWORD *)(v6 + 120) = result;
  }
  return result;
}
