/*
 * XREFs of NtfsCheckIndexRoot @ 0x1401585B0
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1401575D0 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     NtfsCheckViewIndexEntries @ 0x1400B8008 (NtfsCheckViewIndexEntries.c)
 *     NtfsCheckIndexHeader @ 0x1402A9E60 (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexRoot(__int64 a1, int *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // r9d
  char v7; // cl
  int v8; // edi
  bool v9; // zf
  int v10; // r8d
  unsigned __int64 v11; // rcx
  unsigned int *v12; // rsi
  char *v13; // rax
  unsigned int v14; // ecx
  char v15; // r8
  int v17; // eax
  int v18; // [rsp+40h] [rbp+18h] BYREF

  v18 = 0;
  v5 = a2[2];
  if ( v5 < *(_DWORD *)(a1 + 356) )
    v7 = 9;
  else
    v7 = *(_BYTE *)(a1 + 488);
  if ( a3 >= 0x20
    && ((v8 = *a2, *a2 == 48) ? (v9 = a2[1] == 1) : (v9 = v8 == 0),
        v9
     && (v10 = *((unsigned __int8 *)a2 + 12), v5 == v10 << v7)
     && ((unsigned __int8)(v10 - 1) <= 0x3Fu
      && (v11 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v11, (unsigned int)(v10 - 1)))
      || (_BYTE)v10 == 0x80)) )
  {
    v12 = (unsigned int *)(a2 + 4);
    if ( (unsigned __int8)NtfsCheckIndexHeader(a2 + 4, a3 - 16, &v18) )
    {
      if ( v8 == 48 )
      {
        v13 = (char *)v12 + *v12;
        if ( (v13[12] & 2) == 0 )
        {
          while ( 1 )
          {
            v14 = *((unsigned __int16 *)v13 + 5);
            if ( v14 < 0x44 )
              break;
            v15 = v13[80];
            if ( !v15
              || 2 * (unsigned __int64)(unsigned __int8)v13[80] > (unsigned __int64)(v14 - 68) + 2
              || (v13[81] & 2) != 0 && (unsigned __int8)v15 > 0xCu )
            {
              break;
            }
            v13 += *((unsigned __int16 *)v13 + 4);
            if ( (v13[12] & 2) != 0 )
              return 1;
          }
          v17 = (_DWORD)v13 - (_DWORD)v12;
          if ( a4 )
          {
            *a4 = v17 + 16;
            return 0;
          }
          return 0;
        }
        return 1;
      }
      if ( v8 )
        return 1;
      v18 = 0;
      if ( NtfsCheckViewIndexEntries(v12, &v18) )
        return 1;
    }
    if ( a4 )
    {
      *a4 = v18 + 16;
      return 0;
    }
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  return 0;
}
