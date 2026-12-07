/*
 * XREFs of NtfsCheckIndexHeader
 * Callers:
 *     NtfsCheckIndexBuffer
 *     NtfsCheckIndexRoot
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckIndexHeader(unsigned int *a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r9
  int v5; // ebp
  unsigned int v7; // r11d
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned __int16 *v10; // r8
  unsigned __int16 *v11; // rbx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rdx
  unsigned int v14; // r9d
  __int16 v15; // cx
  unsigned int v16; // eax
  __int64 v17; // rcx

  v4 = *a1;
  v5 = a1[3] & 1;
  v7 = 8 * v5 + 16;
  if ( v4 == ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    && (unsigned int)v4 >= 0x10
    && (v8 = a1[1], (unsigned int)v4 <= (unsigned int)v8)
    && (int)v8 - (int)v4 >= v7
    && (v9 = a1[2], (unsigned int)v8 <= v9)
    && v9 <= a2 )
  {
    v10 = (unsigned __int16 *)((char *)a1 + v4);
    v11 = (unsigned __int16 *)((char *)a1 + v8);
    v12 = *(unsigned __int16 *)((char *)a1 + v4 + 8);
    v13 = (unsigned __int16 *)((char *)a1 + v4 + v12);
    if ( v12 == ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      do
      {
        v14 = v10[4];
        if ( v14 < v7 )
        {
          break;
        }
        if ( v13 < v10 )
        {
          break;
        }
        if ( v13 > v11 )
        {
          break;
        }
        v15 = v10[6];
        if ( v15 < 0 )
        {
          break;
        }
        if ( (v15 & 2) == 0 )
        {
          if ( (int)v11 - (int)v13 < v7 )
          {
            break;
          }
          v16 = v10[5];
          if ( v16 > v14 - v7 || !(_WORD)v16 )
          {
            break;
          }
        }
        if ( (v15 & 1) != (_BYTE)v5 )
        {
          break;
        }
        if ( (v15 & 2) != 0 )
        {
          return 1;
        }
        v17 = v13[4];
        v10 = v13;
        v13 = (unsigned __int16 *)((char *)v13 + v17);
      }
      while ( v17 == ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( a3 )
    {
      *a3 = (_DWORD)v10 - (_DWORD)a1;
    }
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}
