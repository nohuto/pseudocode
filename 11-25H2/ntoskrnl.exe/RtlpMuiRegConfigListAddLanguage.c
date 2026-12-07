/*
 * XREFs of RtlpMuiRegConfigListAddLanguage
 * Callers:
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     RtlpMuiRegGrowLanguageConfigList
 */

__int64 __fastcall RtlpMuiRegConfigListAddLanguage(unsigned int **a1, __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int *v5; // r8
  unsigned __int16 v6; // bp
  __int16 v7; // r14
  int v8; // r10d
  int i; // edx
  _WORD *v10; // r11
  unsigned __int16 v11; // r15
  int j; // edx
  unsigned int *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax

  v2 = 0;
  if ( a1 && (v5 = *a1) != 0LL && a2 && (v6 = a2[1], v7 = *a2, v6 >> 14) )
  {
    v8 = *((unsigned __int16 *)v5 + 2);
    for ( i = 0; i < v8; ++i )
    {
      v10 = (_WORD *)(*((_QWORD *)v5 + 1) + 12LL * i);
      v11 = v10[1];
      if ( v11 >> 14 == v6 >> 14 && *v10 == v7 )
      {
        if ( i >= 0 )
        {
          for ( j = 0; j < 3; ++j )
          {
            if ( (((unsigned __int16)(v6 ^ v11) >> (2 * j)) & 3) != 0 || v10[j + 3] != a2[j + 3] )
            {
              return 0x40000000;
            }
          }
          return v2;
        }
        break;
      }
    }
    if ( (unsigned __int16)v8 >= *((_WORD *)v5 + 3) )
    {
      v13 = RtlpMuiRegGrowLanguageConfigList(v5, i);
      v5 = v13;
      if ( !v13 )
      {
        return (unsigned int)-1073741801;
      }
      *a1 = v13;
    }
    v14 = *((_QWORD *)v5 + 1);
    v15 = 3LL * *((unsigned __int16 *)v5 + 2);
    v16 = *((_DWORD *)a2 + 2);
    *(_QWORD *)(v14 + 4 * v15) = *(_QWORD *)a2;
    *(_DWORD *)(v14 + 4 * v15 + 8) = v16;
    ++*((_WORD *)v5 + 2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
