/*
 * XREFs of NtfsCollateNames
 * Callers:
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     NtfsCompareAttributes
 *     NtfsSortFileNames
 *     ReadIndexBuffer
 *     TxfCheckNamePair
 *     TxfGetNextIsoStream
 *     TxfMatchIsoNames
 *     TxfPositionStreamIsoInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCollateNames(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        char a6)
{
  unsigned __int16 v6; // di
  unsigned __int16 v8; // r11
  unsigned int v9; // r10d
  unsigned int v10; // r10d
  __int64 i; // rax
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v15; // rdx

  v6 = *a3;
  v8 = *a4;
  if ( *a3 < *a4 )
  {
    v9 = *a3;
  }
  else
  {
    v9 = *a4;
  }
  v10 = v9 >> 1;
  for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
  {
    v12 = *(unsigned __int16 *)(2 * i + *((_QWORD *)a4 + 1));
    v13 = *(unsigned __int16 *)(2 * i + *((_QWORD *)a3 + 1));
    if ( a6 )
    {
      if ( (unsigned int)v12 < a2 )
      {
        LOWORD(v12) = *(_WORD *)(a1 + 2 * v12);
      }
      if ( (unsigned int)v13 < a2 )
      {
        LOWORD(v13) = *(_WORD *)(a1 + 2 * v13);
      }
    }
    if ( (unsigned __int16)v13 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v13) & 8) != 0 )
    {
      return a5;
    }
    if ( (unsigned __int16)v13 > (unsigned __int16)v12 )
    {
      return 1LL;
    }
    if ( (unsigned __int16)v13 < (unsigned __int16)v12 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  if ( v6 < v8 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( v6 <= v8 )
  {
    return 0LL;
  }
  v15 = *(unsigned __int16 *)(*((_QWORD *)a3 + 1) + 2LL * (unsigned int)i);
  if ( (unsigned int)v15 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v15) & 8) != 0 )
  {
    return a5;
  }
  else
  {
    return 1LL;
  }
}
