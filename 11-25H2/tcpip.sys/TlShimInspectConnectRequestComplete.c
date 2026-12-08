/*
 * XREFs of TlShimInspectConnectRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        _WORD *a4,
        _WORD *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v8; // rsi
  _WORD *v10; // rcx
  __int64 v11; // r11

  v8 = *(_QWORD *)(a1 + 272);
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 272), a7, (__int64 *)(a1 + 320));
      if ( !*(_DWORD *)(v11 + 328) )
      {
        a4 = (_WORD *)(a1 + 8);
      }
      v10 = a5;
    }
    else
    {
      a4 = (_WORD *)(a1 + 8);
      v10 = (_WORD *)(a1 + 136);
      v11 = 0LL;
    }
    TlShimInjectRedirectedPacket(
      v10,
      (SOCKADDR *)a4,
      v11,
      *(NET_BUFFER_LIST **)a1,
      v8,
      *(void **)(a1 + 280),
      *(_DWORD *)(a1 + 288),
      *(void **)(a1 + 296),
      *(_DWORD *)(a1 + 304),
      *(COMPARTMENT_ID *)(a1 + 308),
      *(IPPROTO *)(a1 + 312));
  }
  return AlepDestroyRedirectCallbackContext((void **)a1);
}
