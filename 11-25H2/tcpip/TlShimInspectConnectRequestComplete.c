/*
 * XREFs of TlShimInspectConnectRequestComplete @ 0x14011B280
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext @ 0x14008A230 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B358 (TlShimInjectRedirectedPacket.c)
 *     TlShimFixupRedirectRecord @ 0x140132904 (TlShimFixupRedirectRecord.c)
 */

__int64 __fastcall TlShimInspectConnectRequestComplete(
        _QWORD *a1,
        int a2,
        char a3,
        _QWORD *a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rsi
  __int64 v10; // rcx
  __int64 v11; // r11

  v8 = a1[34];
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      TlShimFixupRedirectRecord(a1[34], a7, a1 + 40);
      if ( !*(_DWORD *)(v11 + 328) )
        a4 = a1 + 1;
      v10 = a5;
    }
    else
    {
      a4 = a1 + 1;
      v10 = (__int64)(a1 + 17);
      v11 = 0LL;
    }
    TlShimInjectRedirectedPacket(
      v10,
      a4,
      v11,
      *a1,
      v8,
      a1[35],
      *((_DWORD *)a1 + 72),
      a1[37],
      *((_DWORD *)a1 + 76),
      *((_DWORD *)a1 + 77),
      *((_DWORD *)a1 + 78));
  }
  return AlepDestroyRedirectCallbackContext(a1);
}
