/*
 * XREFs of ApiSetQuerySchemaInfo
 * Callers:
 *     ApiSetQueryApiSetPresenceEx
 * Callees:
 *     ApiSetpSearchForApiSet
 *     ApiSetQuerySchemaInfo_V7
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall ApiSetQuerySchemaInfo(__int64 a1, unsigned __int16 *a2, bool *a3, bool *a4)
{
  unsigned int v4; // ebx
  _DWORD *v8; // rsi
  bool v9; // bp
  bool v10; // r12
  __int64 v12; // rcx
  char v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int16 *v15; // r10
  unsigned int v16; // r8d
  _WORD *v17; // rcx
  unsigned int v18; // eax
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  unsigned int v21; // r8d
  _WORD *v22; // rdx
  int v23; // r8d
  int v24; // eax
  unsigned int *v25; // rax
  unsigned int *v26; // rdx
  unsigned int v27; // r10d
  unsigned int v28; // r9d
  _WORD *v29; // r8
  _WORD *v30; // r8
  int v31; // r9d
  int v32; // eax

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = (_DWORD *)a1;
  v9 = 0;
  v10 = 0;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetQuerySchemaInfo_V7(a1, (__int64)a2, a3, a4);
  }
  if ( *(_DWORD *)a1 == 6 && *(_DWORD *)(a1 + 16) > 8u )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 )
    {
      return ApiSetQuerySchemaInfo_V7(a1, (__int64)a2, a3, a4);
    }
  }
  v12 = *a2;
  v13 = 0;
  if ( (unsigned __int16)v12 >= 8u )
  {
    v14 = **((_QWORD **)a2 + 1) & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v14 == 0x2D004900500041LL || v14 == 0x2D005400580045LL )
    {
      v13 = 1;
    }
  }
  v15 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
  if ( v13 )
  {
    v16 = v12;
    v17 = (unsigned __int16 *)((char *)v15 + v12);
    v18 = v16;
    do
    {
      if ( v18 <= 1 )
      {
        break;
      }
      --v17;
      v18 -= 2;
    }
    while ( *v17 != 45 );
    v19 = (unsigned __int16)v18 >> 1;
    if ( (unsigned __int16)v18 >> 1 )
    {
      v20 = 0;
      v21 = (v16 - (unsigned __int16)v18) >> 1;
      if ( v21 )
      {
        if ( *(unsigned __int16 *)((char *)v15 + (unsigned __int16)v18) == 45 )
        {
          v22 = (unsigned __int16 *)((char *)v15 + (unsigned __int16)v18 + 2);
          v23 = v21 - 1;
          if ( v23 )
          {
            while ( v23 > 0 )
            {
              if ( (unsigned __int16)(*v22 - 48) > 9u )
              {
                return (unsigned int)-1073741811;
              }
              v24 = (unsigned __int16)*v22++;
              --v23;
              v20 = v24 + 2 * (5 * v20 - 24);
            }
            v25 = (unsigned int *)ApiSetpSearchForApiSet(v8, v15, v19);
            v26 = v25;
            if ( v25 )
            {
              v27 = 0;
              v28 = (v25[2] - v25[3]) >> 1;
              if ( v28 )
              {
                v29 = (_WORD *)((char *)v8 + v25[1] + v25[3]);
                if ( *v29 == 45 )
                {
                  v30 = v29 + 1;
                  v31 = v28 - 1;
                  if ( v31 )
                  {
                    while ( v31 > 0 )
                    {
                      if ( (unsigned __int16)(*v30 - 48) > 9u )
                      {
                        goto LABEL_35;
                      }
                      v32 = (unsigned __int16)*v30++;
                      --v31;
                      v27 = v32 + 2 * (5 * v27 - 24);
                    }
                    if ( v20 <= v27 )
                    {
                      v9 = 1;
                      if ( v26[5] )
                      {
                        v10 = *(_DWORD *)((char *)v8 + v26[4] + 16) != 0;
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_35;
          }
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned __int16)v12 >= 0x14u )
  {
    LOWORD(v12) = 20;
  }
  if ( RtlCompareUnicodeStrings(
         *((PCWCH *)a2 + 1),
         (unsigned __int64)(unsigned __int16)v12 >> 1,
         L"schemaext-",
         0xAuLL,
         1u) )
  {
    return (unsigned int)-1073741811;
  }
  v9 = ApiSetpSearchForApiSet(v8, *((unsigned __int16 **)a2 + 1), *a2 >> 1) != 0;
  v10 = v9;
LABEL_35:
  *a3 = v9;
  *a4 = v10;
  return v4;
}
