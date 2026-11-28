/*
 * XREFs of TcpGetAllGlobalExParameters @ 0x1401499B0
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpGetAllGlobalExParameters(__int64 a1)
{
  int v2; // ecx
  unsigned __int16 v4; // dx
  __int64 v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rcx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225990LL;
  v4 = **(_WORD **)(a1 + 16);
  if ( v4 != 2 && v4 != 23 )
    return 3221225485LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v4);
  if ( !v5 )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 80) )
  {
    v6 = *(_BYTE **)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 1;
    *v6 = *(_BYTE *)(v5 + 224);
  }
  if ( *(_DWORD *)(a1 + 48) >= 0x10u )
  {
    v7 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 16;
    *(_WORD *)v7 = *(_WORD *)(v5 + 208);
    *(_BYTE *)(v7 + 4) = *(_BYTE *)(v5 + 212);
    *(_BYTE *)(v7 + 8) = *(_BYTE *)(v5 + 216);
    *(_BYTE *)(v7 + 9) = *(_BYTE *)(v5 + 217);
    *(_BYTE *)(v7 + 10) = *(_BYTE *)(v5 + 218);
    *(_BYTE *)(v7 + 11) = *(_BYTE *)(v5 + 219);
    *(_BYTE *)(v7 + 12) = *(_BYTE *)(v5 + 220);
    *(_BYTE *)(v7 + 13) = *(_BYTE *)(v5 + 221);
    *(_BYTE *)(v7 + 14) = *(_BYTE *)(v5 + 222);
  }
  InetDereferenceAf((_QWORD *)v5);
  return 0LL;
}
