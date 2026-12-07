/*
 * XREFs of PnpiCmResourceRemoveSidebandResources
 * Callers:
 *     PnpCmResourcesExcludeSidebandResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpiCmResourceRemoveSidebandResources(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v10; // r8
  __int64 v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // ecx
  __int64 v14; // r14
  unsigned int v15; // r9d
  char v16; // al
  char v17; // di
  unsigned int j; // r8d
  __int64 v19; // rcx
  unsigned int i; // ecx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // eax

  if ( !*(_DWORD *)a2 )
  {
    return 3221225524LL;
  }
  if ( *(_DWORD *)a2 != 1 || *(_DWORD *)a3 != 1 || *(_DWORD *)(a2 + 16) != *(_DWORD *)(a3 + 16) )
  {
    return 3221225473LL;
  }
  v10 = a6;
  v11 = 0LL;
  v12 = *a6;
  if ( *a6 >= 0x28 )
  {
    *(_OWORD *)a4 = *(_OWORD *)a2;
    *(_OWORD *)(a4 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a4 + 16) = 0;
    *(_OWORD *)a5 = *(_OWORD *)a3;
    *(_OWORD *)(a5 + 16) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a5 + 32) = *(_QWORD *)(a3 + 32);
    *(_DWORD *)(a5 + 16) = 0;
  }
  v13 = *(_DWORD *)(a2 + 16);
  v14 = 0LL;
  v15 = 20;
  if ( v13 )
  {
    while ( 1 )
    {
      v16 = *(_BYTE *)(a2 + 20 * v14 + 20);
      if ( v16 == 2 )
      {
        v17 = 0;
        for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
        {
          v21 = 32LL * i;
          if ( *(_BYTE *)(a1 + v21 + 9) == 2 && *(_DWORD *)(a1 + v21 + 16) == *(_DWORD *)(a2 + 20 * v14 + 28) )
          {
LABEL_23:
            v17 = 1;
            break;
          }
        }
      }
      else
      {
        if ( v16 != -124 )
        {
          goto LABEL_25;
        }
        v17 = 0;
        for ( j = 0; j < *(_DWORD *)(a1 + 4); ++j )
        {
          v19 = 32LL * j;
          if ( *(_BYTE *)(a1 + v19 + 9) == 0x84
            && *(_DWORD *)(a1 + v19 + 24) == *(_DWORD *)(a2 + 20 * v14 + 32)
            && *(_DWORD *)(a1 + v19 + 20) == *(_DWORD *)(a2 + 20 * v14 + 28) )
          {
            goto LABEL_23;
          }
        }
      }
      if ( !v17 )
      {
LABEL_25:
        v15 += 20;
        if ( v12 >= v15 )
        {
          v22 = 5 * v11;
          *(_OWORD *)(a4 + 4 * v22 + 20) = *(_OWORD *)(a2 + 20 * v14 + 20);
          *(_DWORD *)(a4 + 4 * v22 + 36) = *(_DWORD *)(a2 + 20 * v14 + 36);
          ++*(_DWORD *)(a4 + 16);
          *(_OWORD *)(a5 + 4 * v22 + 20) = *(_OWORD *)(a3 + 20 * v14 + 20);
          *(_DWORD *)(a5 + 4 * v22 + 36) = *(_DWORD *)(a3 + 20 * v14 + 36);
          ++*(_DWORD *)(a5 + 16);
        }
        v11 = (unsigned int)(v11 + 1);
      }
      v13 = *(_DWORD *)(a2 + 16);
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= v13 )
      {
        v10 = a6;
        break;
      }
    }
  }
  v23 = v15 + 20;
  if ( (_DWORD)v11 )
  {
    v23 = v15;
  }
  if ( (_DWORD)v11 == v13 )
  {
    return 3221225524LL;
  }
  if ( v23 <= v12 )
  {
    return 0LL;
  }
  *v10 = v23;
  return 3221225507LL;
}
