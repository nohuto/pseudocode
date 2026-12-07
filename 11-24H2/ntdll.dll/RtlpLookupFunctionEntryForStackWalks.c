/*
 * XREFs of RtlpLookupFunctionEntryForStackWalks
 * Callers:
 *     RtlpWalkFrameChain
 * Callees:
 *     RtlpxLookupFunctionTable
 */

char *__fastcall RtlpLookupFunctionEntryForStackWalks(char *BaseAddress, __int64 a2)
{
  unsigned __int64 v4; // rcx
  char *v5; // r8
  char *result; // rax
  unsigned int v7; // r9d
  char *v8; // rdi
  char *v9; // rdx
  int v10; // r10d
  int v11; // r9d
  __int64 v12; // rcx
  int v13; // r11d

  v4 = *(_QWORD *)(a2 + 8);
  if ( (unsigned __int64)BaseAddress < v4 || (unsigned __int64)BaseAddress >= v4 + *(unsigned int *)(a2 + 16) )
  {
    if ( (unsigned __int64)BaseAddress < *((_QWORD *)&xmmword_1801EC440 + 1)
      || (unsigned __int64)BaseAddress >= *((_QWORD *)&xmmword_1801EC440 + 1)
                                        + (unsigned __int64)(unsigned int)qword_1801EC450 )
    {
      v5 = RtlpxLookupFunctionTable(BaseAddress, (char **)a2);
    }
    else
    {
      *(_OWORD *)a2 = xmmword_1801EC440;
      *(_QWORD *)(a2 + 16) = qword_1801EC450;
      v5 = *(char **)a2;
    }
  }
  else
  {
    v5 = *(char **)a2;
  }
  if ( v5 )
  {
    v7 = *(_DWORD *)(a2 + 20) / 0xCu;
    result = 0LL;
    if ( v7 )
    {
      v8 = &BaseAddress[-*(_QWORD *)(a2 + 8)];
      v9 = &v5[12 * v7 - 12];
      if ( (unsigned __int64)v8 < *(unsigned int *)v9 )
      {
        v10 = 0;
        v11 = v7 - 2;
        while ( v11 >= v10 )
        {
          v13 = (v10 + v11) >> 1;
          v9 = &v5[12 * v13];
          if ( (unsigned __int64)v8 < *(unsigned int *)v9 )
          {
            v11 = v13 - 1;
          }
          else
          {
            if ( (unsigned __int64)v8 < *((unsigned int *)v9 + 3) )
            {
              break;
            }
            v10 = v13 + 1;
          }
        }
      }
      if ( (unsigned __int64)v8 >= *(unsigned int *)v9 && (unsigned __int64)v8 < *((unsigned int *)v9 + 1) )
      {
        result = v9;
      }
    }
    if ( result )
    {
      v12 = *((unsigned int *)result + 2);
      if ( (v12 & 1) != 0 )
      {
        return (char *)(v12 + *(_QWORD *)(a2 + 8) - 1LL);
      }
    }
  }
  else
  {
    result = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 16) = 0;
  }
  return result;
}
