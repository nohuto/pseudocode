/*
 * XREFs of TcpHasUrgentTcbInput @ 0x140128D5C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  char v1; // dl
  __int64 v3; // rax

  if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 )
    return 1;
  v1 = 0;
  if ( *(_BYTE *)(a1 + 132) || (*(_DWORD *)(a1 + 120) & 0x200000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
    return *(_QWORD *)(a1 + 616) != a1 + 592;
  v3 = *(_QWORD *)(a1 + 656);
  if ( v3 )
    return *(_QWORD *)(v3 + 24) != 0LL;
  return v1;
}
