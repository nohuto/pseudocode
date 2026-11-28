/*
 * XREFs of NtfsFileCompareValues @ 0x140170840
 * Callers:
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x1401481C0 (BinarySearchIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileCompareValues(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  unsigned __int16 v8; // di
  unsigned __int16 v9; // r11
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  __int64 i; // rax
  __int64 v13; // rbx
  __int64 v14; // r10
  __int64 v16; // rax

  v6 = a3 + 66;
  v7 = a4 + 82;
  v8 = 2 * *(unsigned __int8 *)(a3 + 64);
  v9 = 2 * *(unsigned __int8 *)(a4 + 80);
  if ( v8 < v9 )
    v10 = v8;
  else
    v10 = v9;
  v11 = v10 >> 1;
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    v13 = *(unsigned __int16 *)(v7 + 2 * i);
    v14 = *(unsigned __int16 *)(v6 + 2 * i);
    if ( a6 )
    {
      if ( (unsigned int)v13 < a2 )
        LOWORD(v13) = *(_WORD *)(a1 + 2 * v13);
      if ( (unsigned int)v14 < a2 )
        LOWORD(v14) = *(_WORD *)(a1 + 2 * v14);
    }
    if ( (unsigned __int16)v14 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v14) & 8) != 0 )
      return a5;
    if ( (unsigned __int16)v14 > (unsigned __int16)v13 )
      return 1LL;
    if ( (unsigned __int16)v14 < (unsigned __int16)v13 )
      return 0xFFFFFFFFLL;
  }
  if ( v8 < v9 )
    return 0xFFFFFFFFLL;
  if ( v8 <= v9 )
    return 0LL;
  v16 = *(unsigned __int16 *)(v6 + 2 * i);
  if ( (unsigned int)v16 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v16) & 8) != 0 )
    return a5;
  else
    return 1LL;
}
