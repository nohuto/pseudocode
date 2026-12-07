/*
 * XREFs of MiImageCfgRvaIteratorNext
 * Callers:
 *     MiImageCfgRvaIteratorFirst
 * Callees:
 *     <none>
 */

__int64 __fastcall MiImageCfgRvaIteratorNext(_DWORD *a1, unsigned int **a2, int *a3)
{
  int v3; // r9d
  unsigned int v4; // r10d
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned int *v8; // rcx
  int v9; // r14d
  char v10; // bp
  unsigned int v11; // edi
  unsigned int v12; // esi
  char v13; // di
  bool v14; // zf
  int v15; // eax
  int v16; // edi
  bool v17; // r14

  v3 = *((_DWORD *)a2 + 2);
  v4 = 0;
  result = 0LL;
  if ( !v3 )
  {
    return result;
  }
  v7 = (unsigned int)a1[21];
  v8 = *a2;
  while ( 1 )
  {
    if ( !v3 )
    {
      goto LABEL_14;
    }
    v9 = a1[9];
    v10 = 0;
    v11 = a1[8];
    *a3 = 0;
    v12 = *v8;
    if ( *v8 <= (unsigned int)result || v12 >= v11 )
    {
      break;
    }
    v13 = 1;
    if ( v9 )
    {
      v13 = (v9 & 1) == 0;
      if ( (v9 & 2) != 0 )
      {
        v13 |= 2u;
      }
    }
    if ( (unsigned int)v7 <= 4 )
    {
      v17 = 0;
    }
    else
    {
      v10 = *((_BYTE *)v8 + 4);
      v14 = (unsigned __int8)(v13 & v10) == 0;
      v15 = (unsigned __int8)(v13 & v10);
      v16 = 0;
      v17 = !v14;
      if ( v15 )
      {
        goto LABEL_10;
      }
    }
    *a3 = 1;
    v16 = 1;
LABEL_10:
    if ( (v10 & 2) != 0 )
    {
      *a3 = v16 | 4;
    }
    v8 = (unsigned int *)((char *)v8 + v7);
    --v3;
    if ( !v17 )
    {
      v4 = v12;
LABEL_14:
      *((_DWORD *)a2 + 2) = v3;
      *a2 = v8;
      return v4;
    }
    LODWORD(result) = v12;
  }
  dword_140E2D8A8 = 14;
  return v4;
}
