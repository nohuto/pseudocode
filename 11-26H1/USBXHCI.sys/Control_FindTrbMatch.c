/*
 * XREFs of Control_FindTrbMatch
 * Callers:
 *     Control_ProcessTransferEventPointer
 * Callees:
 *     <none>
 */

bool __fastcall Control_FindTrbMatch(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _DWORD *a5, int *a6)
{
  __int64 v6; // rax
  bool v7; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  __int64 i; // rax
  int v14; // ecx

  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0;
  v9 = 16LL * a3;
  v10 = v6 + 16LL * a4;
  v11 = v6 + v9;
  if ( v6 + v9 <= v10 )
  {
    for ( i = v9 + *(_QWORD *)(a2 + 24); ; i += 16LL )
    {
      if ( v7 )
      {
        return v7;
      }
      v7 = i == *(_QWORD *)a1;
      if ( (unsigned __int16)*(_DWORD *)(v11 + 12) >> 10 != 1 && (unsigned __int16)*(_DWORD *)(v11 + 12) >> 10 != 3 )
      {
        if ( (unsigned __int16)*(_DWORD *)(v11 + 12) >> 10 == 7 && i != *(_QWORD *)a1 )
        {
          ++*a5;
          *a6 = 0;
        }
        goto LABEL_7;
      }
      if ( i != *(_QWORD *)a1 )
      {
        break;
      }
      switch ( *(_BYTE *)(a1 + 11) )
      {
        case 2:
        case 3:
        case 4:
        case 6:
        case 0x1A:
          goto LABEL_17;
        case 0x1C:
          *a6 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
          break;
        case 0x24:
LABEL_17:
          v14 = (*(_DWORD *)(v11 + 8) & 0x1FFFF) - (*(_DWORD *)(a1 + 8) & 0xFFFFFF);
LABEL_18:
          *a6 += v14;
          break;
      }
LABEL_7:
      v11 += 16LL;
      if ( v11 > v10 )
      {
        return v7;
      }
    }
    v14 = *(_DWORD *)(v11 + 8) & 0x1FFFF;
    goto LABEL_18;
  }
  return v7;
}
