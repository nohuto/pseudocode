/*
 * XREFs of SegLibPvtDeferredChecksumTransport
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     SegLibPvtDeferredChecksumMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumTransport(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4,
        __int16 *a5)
{
  int v6; // r10d
  _MDL *v7; // r8
  unsigned int i; // r9d
  ULONG ByteCount; // eax
  __int64 v11; // [rsp+28h] [rbp-20h]

  v6 = a3;
  v7 = *(_MDL **)(a2 + 8);
  for ( i = v6 + *(_DWORD *)(a2 + 16); v7; i -= ByteCount )
  {
    ByteCount = v7->ByteCount;
    if ( ByteCount > i )
    {
      break;
    }
    v7 = v7->Next;
  }
  return SegLibPvtDeferredChecksumMdlChain(a1, a4, v7, i, *(_DWORD *)(a2 + 24) - v6, v11, a5);
}
