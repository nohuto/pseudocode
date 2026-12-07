/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules
 * Callees:
 *     memmove
 *     TraceFilterEngineValidateRule
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 *a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char *v6; // rbp
  unsigned int v7; // r13d
  __int64 v8; // rsi
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned int v11; // edi
  unsigned int v12; // r12d
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned __int8 v16; // [rsp+60h] [rbp+18h]

  v3 = 0;
  v6 = 0LL;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v7 = *a3;
  *a3 = 272;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( v7 < 0x110 )
  {
    return 3221225485LL;
  }
  v6 = (char *)(a2 + 272);
LABEL_5:
  if ( a1 && *((_DWORD *)a1 + 3) == 12461 )
  {
    v8 = *a1;
    v9 = *((_DWORD *)a1 + 2);
    while ( 1 )
    {
      v10 = v9;
      if ( v9 < 4 )
      {
        break;
      }
      v11 = v9 - 4;
      v16 = *(_BYTE *)v8;
      if ( *(_BYTE *)v8 < 0x22u )
      {
        v12 = *(unsigned __int16 *)(v8 + 2);
        if ( v12 <= v11 )
        {
          if ( !TraceFilterEngineValidateRule((char *)v8, v10) )
          {
            return (unsigned int)-1073741811;
          }
          v13 = v12 + *a3 + 4;
          *a3 = v13;
          if ( a2 )
          {
            if ( v13 <= v7 )
            {
              *(_QWORD *)(a2 + 8LL * v16) = v6;
              memmove(v6, (const void *)v8, *(unsigned __int16 *)(v8 + 2) + 4LL);
              v6 += *(unsigned __int16 *)(v8 + 2) + 4;
            }
          }
        }
      }
      v14 = *(unsigned __int16 *)(v8 + 2);
      if ( v11 < v14 )
      {
        return (unsigned int)-1073741811;
      }
      v9 = v11 - v14;
      v8 += v14 + 4;
    }
  }
  return v3;
}
