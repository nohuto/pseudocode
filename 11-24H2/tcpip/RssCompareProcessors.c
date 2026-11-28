/*
 * XREFs of RssCompareProcessors @ 0x140285368
 * Callers:
 *     RssBuildHeap @ 0x1402851E4 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1402854D4 (RssHeapRemove.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssCompareProcessors(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rax
  bool v7; // cf
  unsigned int v8; // eax

  v3 = (unsigned __int64)a1 << 6;
  v4 = (unsigned __int64)a2 << 6;
  v5 = *((_DWORD *)qword_14022E210 + *(unsigned __int16 *)((char *)RssProcessorBlocks + v3 + 4));
  v6 = *(unsigned __int16 *)((char *)RssProcessorBlocks + v4 + 4);
  v7 = v5 < *((_DWORD *)qword_14022E210 + v6);
  if ( v5 == *((_DWORD *)qword_14022E210 + v6) )
  {
    v8 = *(_DWORD *)((char *)RssProcessorBlocks + v3);
    v7 = v8 < *(_DWORD *)((char *)RssProcessorBlocks + v4);
    if ( v8 == *(_DWORD *)((char *)RssProcessorBlocks + v4) )
      return *(_DWORD *)(a3 + 4LL * a1) < *(_DWORD *)(a3 + 4LL * a2);
  }
  return v7;
}
