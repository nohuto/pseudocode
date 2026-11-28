/*
 * XREFs of TcpHeaderSizeForTcbAckSend @ 0x1400E7B70
 * Callers:
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpHeaderSizeForTcbAckSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v2; // r8
  __int64 v4; // r9
  __int64 i; // r9
  unsigned __int8 v6; // al

  v1 = *(_BYTE *)(a1 + 793);
  v2 = 32;
  if ( (v1 & 4) == 0 )
    v2 = 20;
  if ( (v1 & 1) == 0 || (*(_DWORD *)(a1 + 124) & 0x10) == 0 )
    return v2;
  v4 = *(_QWORD *)(a1 + 936);
  v6 = *(_DWORD *)(v4 + 48) != 0;
  for ( i = *(_QWORD *)(v4 + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)(i + 24) )
    {
      if ( v2 + 8 * (unsigned int)v6 + 12 > 0x3C )
        break;
      ++v6;
    }
  }
  if ( v6 )
    return v2 + 8 * v6 + 4;
  else
    return v2;
}
