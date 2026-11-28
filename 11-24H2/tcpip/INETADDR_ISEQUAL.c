/*
 * XREFs of INETADDR_ISEQUAL @ 0x1400F7B74
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     UdpConnectRedirectCallback @ 0x1400F7A10 (UdpConnectRedirectCallback.c)
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130C78 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     TcpFindConnectionTuple @ 0x14014E8C0 (TcpFindConnectionTuple.c)
 * Callees:
 *     <none>
 */

bool __fastcall INETADDR_ISEQUAL(__int64 a1, __int16 *a2)
{
  __int16 v2; // ax

  v2 = *a2;
  if ( *(_WORD *)a1 != 23 )
    return v2 == 2 && *(_DWORD *)(a1 + 4) == *((_DWORD *)a2 + 1);
  return v2 == 23
      && *(_DWORD *)(a1 + 24) == *((_DWORD *)a2 + 6)
      && *(_QWORD *)(a1 + 16) == *((_QWORD *)a2 + 2)
      && *(_QWORD *)(a1 + 8) == *((_QWORD *)a2 + 1);
}
