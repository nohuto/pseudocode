/*
 * XREFs of MiInitializeNumaGraph
 * Callers:
 *     MiCreatePfnDatabase
 * Callees:
 *     __security_check_cookie
 *     qsort
 */

__int64 __fastcall MiInitializeNumaGraph(__int64 a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx
  unsigned int i; // ebx
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int k; // r8d
  unsigned int *v7; // r15
  _QWORD *v8; // r14
  unsigned int j; // eax
  unsigned __int16 v10; // cx
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  size_t v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int16 v16; // dx
  unsigned int m; // r8d
  unsigned int n; // ecx
  char v19; // dl
  __int64 v20; // r8
  int Base; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v22[127]; // [rsp+28h] [rbp-420h] BYREF

  result = *(_QWORD *)(a1 + 240);
  v2 = *(unsigned int **)(result + 296);
  if ( !v2 )
  {
    i = 0;
    goto LABEL_21;
  }
  v4 = *v2;
  v5 = (unsigned __int16)KeNumberNodes;
  k = (unsigned __int16)KeNumberNodes;
  if ( *v2 <= (unsigned __int16)KeNumberNodes )
  {
    v5 = *v2;
  }
  result = v4 + 1;
  v7 = &v2[result];
  if ( v5 <= 0x40 )
  {
    i = 0;
    if ( !v5 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v5 = 64;
  }
  v8 = v22;
  for ( i = 0; i < v5; ++i )
  {
    for ( j = 0; j < v4; v22[v11] = v10 )
    {
      if ( j >= 0x40 )
      {
        break;
      }
      v10 = *((_WORD *)v7 + i * v4 + j);
      if ( !v10 )
      {
        v10 = 1;
      }
      v11 = 2LL * j;
      LODWORD(v22[v11]) = j++;
    }
    if ( j < k )
    {
      v12 = &v22[2 * j];
      do
      {
        if ( j >= 0x40 )
        {
          break;
        }
        *v12 = -1LL;
        *((_DWORD *)v12 - 2) = j++;
        v12 += 2;
      }
      while ( j < k );
    }
    v13 = (unsigned __int16)KeNumberNodes;
    *v8 = 0LL;
    qsort(&Base, v13, 0x10uLL, MiNodeCostSort);
    result = 0LL;
    for ( k = (unsigned __int16)KeNumberNodes;
          (unsigned int)result < (unsigned __int16)KeNumberNodes;
          k = (unsigned __int16)KeNumberNodes )
    {
      v14 = 2LL * (unsigned int)result;
      v15 = (unsigned int)result + i * k;
      result = (unsigned int)(result + 1);
      *(_DWORD *)(qword_140E2DD50 + 4 * v15) = v22[v14];
    }
    v8 += 2;
  }
LABEL_21:
  v16 = KeNumberNodes;
  for ( m = (unsigned __int16)KeNumberNodes; i < v16; m = v16 )
  {
    result = m + i;
    for ( n = i; n < (unsigned int)result; result = (unsigned __int16)KeNumberNodes + i )
    {
      v19 = n % m;
      v20 = n + i * (m - 1);
      ++n;
      *(_DWORD *)(qword_140E2DD50 + 4 * v20) = v19 & 0x3F;
      v16 = KeNumberNodes;
      m = (unsigned __int16)KeNumberNodes;
    }
    ++i;
  }
  return result;
}
