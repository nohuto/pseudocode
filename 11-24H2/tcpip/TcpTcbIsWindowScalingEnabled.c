/*
 * XREFs of TcpTcbIsWindowScalingEnabled @ 0x14010145C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1401011E4 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsWindowScalingEnabled(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 == -2 )
    v2 = *(_DWORD *)(a1 + 188);
  if ( !v2 )
    return 0;
  if ( a2 )
    return (*(_BYTE *)(a2 + 792) & 0x18) != 8;
  return 1;
}
