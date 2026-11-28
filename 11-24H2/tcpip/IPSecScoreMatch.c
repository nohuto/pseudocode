/*
 * XREFs of IPSecScoreMatch @ 0x14027792C
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x140277840 (IPSecArbitrateBestMatch.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     IPSecGetAssociatedInboundSa @ 0x140277A00 (IPSecGetAssociatedInboundSa.c)
 */

__int64 __fastcall IPSecScoreMatch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 AssociatedInboundSa; // rax
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax

  v6 = 0;
  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a2);
  v9 = *(_DWORD *)(a1 + 176);
  if ( !v9 || AssociatedInboundSa && v9 == *(_DWORD *)(AssociatedInboundSa + 216) )
    v6 = 2;
  v10 = *(unsigned int *)(v8 + 232);
  if ( *(_DWORD *)(a1 + 96) == (_DWORD)v10 )
  {
    LODWORD(v11) = memcmp(*(const void **)(a1 + 104), *(const void **)(v8 + 240), 24 * v10);
    if ( !(_DWORD)v11 && (*(_QWORD *)(a2 + 248) != 0LL) == (*(_QWORD *)(a1 + 112) != v11) )
      ++v6;
  }
  if ( (*(_DWORD *)(a2 + 504) & 8) == 0
    || a3 && (*(_DWORD *)(a3 + 504) & 8) != 0 && *(_QWORD *)(a2 + 176) < *(_QWORD *)(a3 + 176) )
  {
    v6 += 2;
  }
  return v6;
}
