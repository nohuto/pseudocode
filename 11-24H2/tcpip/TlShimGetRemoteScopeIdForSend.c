/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x140053210
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400595F8 (AleInspectTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140059A90 (TlShimSetStreamPacketLayerMetadata.c)
 *     TlShimSetDirectClassifyMetadata @ 0x14013F1A8 (TlShimSetDirectClassifyMetadata.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int16 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // ebx
  int *v4; // rdi
  int v5; // ecx
  int v6; // eax
  __int64 result; // rax
  int v8; // edx

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  v3 = *(_DWORD *)(v2 + 8);
  if ( !v3 )
    return 0LL;
  v4 = *(int **)(a2 + 8);
  if ( a1 != 23 )
  {
    v5 = *v4;
    if ( *v4 != -1 )
    {
      if ( (v5 & 0xF0) == 0xE0 )
      {
        if ( (v5 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v5 == 0xFFEF )
          {
            v6 = 4;
          }
          else
          {
            v6 = 14;
            if ( (_BYTE)v5 == 0xEF )
              v6 = 5;
          }
          goto LABEL_9;
        }
      }
      else if ( (_BYTE)v5 != 127 && (_WORD)v5 != 0xFEA9 )
      {
        v6 = 14;
        goto LABEL_9;
      }
    }
    v6 = 2;
LABEL_9:
    if ( v6 == 14 || (_BYTE)v5 == 127 )
      v3 = 0;
    if ( v3 >> 28 == v6 )
      v3 &= 0xFFFFFFFu;
    return v3;
  }
  v8 = Ipv6AddressScope(*(_QWORD *)(a2 + 8), a2);
  if ( !*(_WORD *)v4
    && !*((_WORD *)v4 + 1)
    && !*((_WORD *)v4 + 2)
    && !*((_WORD *)v4 + 3)
    && !*((_WORD *)v4 + 4)
    && !*((_WORD *)v4 + 5)
    && !*((_WORD *)v4 + 6)
    && *((_WORD *)v4 + 7) == 256
    || v8 == 14 )
  {
    v3 = 0;
  }
  result = v3 & 0xFFFFFFF;
  if ( v3 >> 28 != v8 )
    return v3;
  return result;
}
