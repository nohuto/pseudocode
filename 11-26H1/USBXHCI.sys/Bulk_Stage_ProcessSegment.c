/*
 * XREFs of Bulk_Stage_ProcessSegment
 * Callers:
 *     Bulk_Stage_CalculateBytesTransferred
 * Callees:
 *     <none>
 */

char __fastcall Bulk_Stage_ProcessSegment(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int *a5)
{
  __int64 v5; // r10
  char v6; // r11
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 i; // r9

  v5 = *(_QWORD *)(a3 + 16);
  v6 = 0;
  v7 = 16LL * a4;
  v8 = (*(_DWORD *)(a3 + 44) & 0xFFFFFFF0) + v5 - 16;
  v9 = v7 + *(_QWORD *)(a3 + 24);
  for ( i = v5 + v7; ; i += 16LL )
  {
    if ( i > v8 )
    {
      return v6;
    }
    if ( v9 == *(_QWORD *)a2 )
    {
      v6 = 1;
    }
    if ( (unsigned __int8)HIBYTE(*(_WORD *)(i + 12)) >> 2 == 1 )
    {
      break;
    }
    if ( (unsigned __int8)HIBYTE(*(_WORD *)(i + 12)) >> 2 == 6 )
    {
      return v6;
    }
    if ( (unsigned __int8)HIBYTE(*(_WORD *)(i + 12)) >> 2 == 7 )
    {
      if ( v6 )
      {
        return v6;
      }
      *a5 = 0;
    }
    else if ( v6 )
    {
      return v6;
    }
LABEL_21:
    v9 += 16LL;
  }
  if ( !v6 )
  {
    *a5 += *(_DWORD *)(i + 8) & 0x1FFFF;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a2 + 11) == 2
    || *(_BYTE *)(a2 + 11) == 3
    || *(_BYTE *)(a2 + 11) == 4
    || *(_BYTE *)(a2 + 11) == 6
    || *(_BYTE *)(a2 + 11) == 26 )
  {
LABEL_14:
    *a5 += (*(_DWORD *)(i + 8) & 0x1FFFF) - (*(_DWORD *)(a2 + 8) & 0xFFFFFF);
    return v6;
  }
  if ( *(_BYTE *)(a2 + 11) != 28 )
  {
    if ( *(_BYTE *)(a2 + 11) != 36 )
    {
      return v6;
    }
    goto LABEL_14;
  }
  *a5 = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
  return v6;
}
