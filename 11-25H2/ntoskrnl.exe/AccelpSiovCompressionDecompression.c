/*
 * XREFs of AccelpSiovCompressionDecompression
 * Callers:
 *     AccelpSiovIaaOperationHandler
 * Callees:
 *     IaaBuildDescriptorCommon
 *     IaaBuildDescriptorFixedCompress
 *     IaaBuildDescriptorHuffmanCompress
 *     IaaBuildDescriptorHuffmanDecompress
 *     IaapSetAecsDecompressionHuffmanTable
 */

__int64 __fastcall AccelpSiovCompressionDecompression(int *a1, unsigned __int8 a2, int a3, char a4, char a5)
{
  unsigned int v5; // ebp
  int v7; // edx
  int v9; // ecx
  __int64 v10; // rbx
  _DWORD *v11; // r10
  int v12; // ecx
  int v13; // ecx
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r10
  __int64 v18; // r11

  v5 = 0;
  v7 = *a1;
  v9 = a1[22];
  v10 = 0LL;
  if ( v9 != 1 || (v11 = a1 + 23, a1[23] != 1) )
  {
    v11 = a1 + 23;
    v10 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 24LL);
    if ( !v10 )
    {
      return (unsigned int)-1073741811;
    }
  }
  if ( v7 != 11 )
  {
    v13 = v9 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        IaaBuildDescriptorHuffmanDecompress(
          *((int **)a1 + 3),
          *((_QWORD *)a1 + 4),
          *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
          *((_QWORD *)a1 + 6),
          a1[14],
          *((_QWORD *)a1 + 8),
          a1[18],
          **((_BYTE **)a1 + 13),
          *(_BYTE *)(*((_QWORD *)a1 + 13) + 1LL),
          *(_BYTE *)(*((_QWORD *)a1 + 13) + 2LL),
          *(_BYTE *)(*((_QWORD *)a1 + 13) + 3LL),
          a2,
          a3,
          a4,
          a5);
        IaapSetAecsDecompressionHuffmanTable(
          (_DWORD *)(v10 + 12616),
          *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
          (_WORD *)(v10 + 15176),
          v10 + 16200,
          (_WORD *)(v10 + 17224));
        return v5;
      }
    }
    else if ( *v11 == 1 )
    {
      v14 = a1[18];
      v15 = a1[14];
      IaaBuildDescriptorCommon(66, *((int **)a1 + 3), *((_QWORD *)a1 + 4), a2, a3, a4, a5);
      *(_WORD *)(v16 + 38) |= 0x1Fu;
      *(_QWORD *)(v16 + 16) = v17;
      *(_DWORD *)(v16 + 32) = v14;
      *(_QWORD *)(v16 + 24) = v18;
      *(_DWORD *)(v16 + 48) = v15;
      return v5;
    }
    return (unsigned int)-1073741217;
  }
  v12 = v9 - 1;
  if ( !v12 )
  {
    if ( *v11 == 1 )
    {
      IaaBuildDescriptorFixedCompress(
        *((int **)a1 + 3),
        *((_QWORD *)a1 + 4),
        *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
        *((_QWORD *)a1 + 6),
        a1[14],
        *((_QWORD *)a1 + 8),
        a1[18],
        a2,
        a3,
        a4,
        a5);
      return v5;
    }
    return (unsigned int)-1073741217;
  }
  if ( v12 == 1 )
  {
    IaaBuildDescriptorHuffmanCompress(
      *((int **)a1 + 3),
      *((_QWORD *)a1 + 4),
      *(_OWORD **)(*((_QWORD *)a1 + 10) + 16LL),
      (_OWORD *)(v10 + 12616),
      *((_QWORD *)a1 + 6),
      a1[14],
      *((_QWORD *)a1 + 8),
      a1[18],
      **((_BYTE **)a1 + 12),
      a2,
      a3,
      a4,
      a5);
    return v5;
  }
  return (unsigned int)-1073741811;
}
