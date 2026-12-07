/*
 * XREFs of ObpLockHandleDataBaseEntry
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     ObpInsertHandleCount
 */

__int64 __fastcall ObpLockHandleDataBaseEntry(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  bool v7; // zf
  _DWORD *v8; // rcx
  int v10; // r9d
  char *v11; // r8
  char *inserted; // r11
  unsigned int v13; // r14d
  char v14; // dl
  int v15; // ecx
  unsigned int v16; // esi
  char *v17; // rax

  v6 = a1 - ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 7];
  v7 = (*(_BYTE *)(a1 + 27) & 0x40) == 0;
  v8 = *(_DWORD **)v6;
  if ( v7 )
  {
    v10 = *v8;
    v11 = (char *)(v8 + 2);
    inserted = 0LL;
    v13 = 0;
    while ( v10 )
    {
      if ( *(_DWORD **)v11 == a2 )
      {
        v15 = *(unsigned __int8 *)(v6 + 11);
        if ( (_BYTE)v15 != 0xFF )
        {
          ++v11[11];
          *a3 = v13 + HIBYTE(*(_DWORD *)(v6 + 8)) + (*(_DWORD *)(v6 + 8) & 0xFFFFFF);
          return 0LL;
        }
        inserted = 0LL;
        v13 += (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + v15;
      }
      else if ( !*(_QWORD *)v11 )
      {
        inserted = v11;
      }
      v11 += 16;
      --v10;
    }
    if ( inserted || v13 < 0xFFFF01 && (inserted = ObpInsertHandleCount(a1)) != 0LL )
    {
      *((_DWORD *)inserted + 2) &= 0xFF000000;
      *a3 = v13 + 1;
      *(_QWORD *)inserted = a2;
      inserted[11] = 1;
      return 0LL;
    }
  }
  else
  {
    if ( !v8 )
    {
      *(_BYTE *)(v6 + 11) = 1;
      *(_DWORD *)(v6 + 8) &= 0xFF000000;
      *(_QWORD *)v6 = a2;
      *a3 = 1;
      return 0LL;
    }
    if ( v8 == a2 )
    {
      v14 = *(_BYTE *)(v6 + 11);
      if ( v14 != -1 )
      {
        *(_BYTE *)(v6 + 11) = v14 + 1;
        *a3 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + HIBYTE(*(_DWORD *)(v6 + 8));
        return 0LL;
      }
    }
    v16 = 0;
    if ( v8 != a2 || (v16 = (*(_DWORD *)(v6 + 8) & 0xFFFFFF) + HIBYTE(*(_DWORD *)(v6 + 8)), v16 < 0xFFFF01) )
    {
      v17 = ObpInsertHandleCount(a1);
      if ( v17 )
      {
        *((_DWORD *)v17 + 2) &= 0xFF000000;
        v17[11] = 1;
        *(_QWORD *)v17 = a2;
        *a3 = v16 + 1;
        return 0LL;
      }
    }
  }
  return 3221225626LL;
}
