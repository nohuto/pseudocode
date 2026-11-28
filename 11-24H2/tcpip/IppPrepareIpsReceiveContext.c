/*
 * XREFs of IppPrepareIpsReceiveContext @ 0x14000CEE0
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     <none>
 */

char __fastcall IppPrepareIpsReceiveContext(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r9
  unsigned __int16 v5; // ax
  char result; // al
  __int64 v7; // rdx
  _QWORD *v8; // rcx

  v2 = *(_WORD *)(a1 + 34);
  do
  {
    v5 = *(_WORD *)(a1 + 32) + 1;
    *(_WORD *)(a1 + 32) = v5;
    if ( v5 > v2 )
    {
      *(_WORD *)(a1 + 34) = *(_WORD *)(a1 + 36);
      result = 0;
      *(_WORD *)(a1 + 32) = -1;
      return result;
    }
    v7 = *(_QWORD *)(a1 + 24) + 56LL * v5;
    v8 = (_QWORD *)(v7 + 8);
  }
  while ( !*(_QWORD *)(v7 + 8) || (*(_BYTE *)(v7 + 52) & 4) != 0 || *(_DWORD *)(v7 + 48) );
  result = 1;
  *(_OWORD *)a2 = *(_OWORD *)v7;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(v7 + 16);
  *v8 = 0LL;
  *(_QWORD *)(v7 + 16) = v8;
  return result;
}
