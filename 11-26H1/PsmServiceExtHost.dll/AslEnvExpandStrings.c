/*
 * XREFs of AslEnvExpandStrings
 * Callers:
 *     AslEnvExpandStrings2
 * Callees:
 *     AslEnvVarQuery
 *     AslLogCallPrintf
 */

__int64 __fastcall AslEnvExpandStrings(WCHAR *a1, _WORD *a2, __int64 a3, _WORD *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  WCHAR *v10; // r10
  unsigned int v11; // ebp
  __int64 v12; // r14
  unsigned __int64 v13; // r15
  _WORD *v14; // rdi
  int v15; // eax
  unsigned __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v6 = a5;
  v7 = a3;
  v18 = 0LL;
  v10 = a1;
  v11 = 0;
  v12 = 0LL;
  if ( !a3 )
  {
LABEL_25:
    if ( v6 )
    {
      *a4 = 0;
    }
    else
    {
      v11 = -1073741789;
    }
    goto LABEL_28;
  }
  do
  {
    if ( *a2 == 37 )
    {
      v13 = 0LL;
      v14 = a2 + 1;
      if ( v7 != 1 )
      {
        do
        {
          if ( *v14 == 37 )
          {
            break;
          }
          ++v14;
          ++v13;
        }
        while ( v13 < v7 - 1 );
        if ( v13 && v13 < v7 - 1 )
        {
          v15 = AslEnvVarQuery(v10, a2 + 1, v13, a4, v6, &v18);
          if ( v15 == -1073741789 )
          {
            v12 += v18 - 1;
            v7 += -2LL - v13;
          }
          else
          {
            if ( v15 < 0 )
            {
              if ( v15 != -1073741568 )
              {
                AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings", 717LL, (__int64)"AslEnvVarQuery failed [%x]", v15);
              }
              ++v12;
              v14 = a2;
              --v7;
              goto LABEL_11;
            }
            v12 += v18;
            v7 += -2LL - v13;
            if ( v6 > v18 )
            {
              v6 -= v18;
              a4 += v18;
              goto LABEL_11;
            }
          }
          v11 = -1073741789;
LABEL_11:
          v10 = a1;
          goto LABEL_23;
        }
      }
    }
    if ( v11 != -1073741789 )
    {
      if ( v6 <= 1 )
      {
        v11 = -1073741789;
      }
      else
      {
        --v6;
        *a4++ = *a2;
      }
    }
    ++v12;
    v14 = a2;
    --v7;
LABEL_23:
    a2 = v14 + 1;
  }
  while ( v7 );
  if ( v11 != -1073741789 )
  {
    goto LABEL_25;
  }
LABEL_28:
  if ( a6 )
  {
    *a6 = v12 + 1;
  }
  return v11;
}
