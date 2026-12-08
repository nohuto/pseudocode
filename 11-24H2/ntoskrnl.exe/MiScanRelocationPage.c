/*
 * XREFs of MiScanRelocationPage
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     MiCreateFixupRecord
 *     MiOffsetToProtos
 */

__int64 __fastcall MiScanRelocationPage(
        __int64 a1,
        unsigned int a2,
        int a3,
        _WORD *a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v7; // r13
  __int64 v9; // r15
  int v11; // r14d
  unsigned int v12; // ebp
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // r12d
  unsigned __int16 v17; // bx
  __int16 v18; // ax
  __int64 result; // rax
  __int64 v20; // [rsp+70h] [rbp+8h]

  v20 = a1;
  v7 = a5;
  v9 = a2;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a5 + 56LL) + 64LL);
  while ( 1 )
  {
    if ( !a3-- )
    {
      return 0LL;
    }
    v17 = *a4 & 0xFFF;
    v18 = *a4 >> 12;
    switch ( v18 )
    {
      case 10:
        if ( v17 > 0xFF8u )
        {
          v11 = 0;
          v12 = 8;
          goto LABEL_10;
        }
        break;
      case 0:
        goto LABEL_14;
      case 3:
        if ( v17 > 0xFFCu )
        {
          v12 = 4;
          v11 = 2;
LABEL_10:
          v13 = 1;
        }
        break;
      default:
        return 3221226089LL;
    }
    if ( (v9 & 0xFFF) != 0 && (unsigned __int64)((v9 & 0xFFF) + v17) > 0xFFE || (unsigned int)v9 + v17 < v15 )
    {
      return 3221226089LL;
    }
    a1 = v20;
LABEL_14:
    if ( !v13 )
    {
      goto LABEL_15;
    }
    if ( v14 )
    {
      return 3221225595LL;
    }
    result = MiCreateFixupRecord(v7, a1, (unsigned int)v9 + v17, v11, v12, a4, a6);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(v7 + 92) & 0xC0000) != 0 )
    {
      a5 = 0LL;
      if ( (MiOffsetToProtos(v7, v9 + v17 + (unsigned __int64)v12, (unsigned __int64 *)&a5)[8] & 4) != 0 )
      {
        return 3221225595LL;
      }
    }
    v13 = 0;
    v14 = 1;
LABEL_15:
    a1 = v20;
    ++a4;
  }
}
