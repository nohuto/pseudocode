/*
 * XREFs of NtfsCheckRestartTable @ 0x1400C70FC
 * Callers:
 *     ReadRestartTable @ 0x1400EE03C (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v5; // r10
  unsigned __int16 v6; // bx
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // r10d
  __int16 v10; // r14
  unsigned int v11; // ecx
  unsigned int i; // ebx
  __int64 v13; // rcx
  unsigned int j; // ecx
  unsigned int *v15; // rcx

  v3 = *a1;
  if ( !(_WORD)v3
    || (unsigned int)v3 > a2
    || (v5 = a1[1], !(_WORD)v5)
    || (v6 = a1[2]) == 0
    || v3 + 24 > a2
    || ((unsigned __int64)a2 - 24) / *a1 < v5
    || v6 > (unsigned __int16)v5 )
  {
    *a3 = 60;
    return 0;
  }
  v7 = *((_DWORD *)a1 + 4);
  v8 = a1[1];
  v9 = v3 * v5 + 24;
  v10 = a1[3] & 1;
  if ( v10 )
  {
    if ( v7 > v8 || *((_DWORD *)a1 + 5) > v8 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v7 > v9 || (v11 = *((_DWORD *)a1 + 5), v11 > v9) || v7 - 1 <= 0x16 || v11 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  for ( i = 0; i < v8; ++i )
  {
    v13 = *(unsigned int *)((char *)a1 + i * (unsigned int)v3 + 24);
    if ( (unsigned int)(v13 - 1) <= 0xFFFFFFFD )
    {
      if ( v10 )
      {
        if ( (unsigned int)v13 > v8 )
        {
LABEL_21:
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v13 > v9 || (unsigned int)v13 < 0x18 || (v13 - 24) % (unsigned __int64)(unsigned int)v3 )
      {
LABEL_38:
        *a3 = 64;
        return 0;
      }
    }
  }
  for ( j = *((_DWORD *)a1 + 4); j; j = *v15 )
  {
    if ( j == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v10 )
    {
      if ( j > v8 )
        goto LABEL_21;
      v15 = (unsigned int *)((char *)a1 + (unsigned int)v3 * (j - 1) + 24);
    }
    else
    {
      if ( j > v9 || j < 0x18 || (unsigned int)v3 + j > v9 || ((unsigned __int64)j - 24) % v3 )
        goto LABEL_38;
      v15 = (unsigned int *)((char *)a1 + j);
    }
  }
  return 1;
}
