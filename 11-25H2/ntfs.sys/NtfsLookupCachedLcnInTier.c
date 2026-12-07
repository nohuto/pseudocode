/*
 * XREFs of NtfsLookupCachedLcnInTier
 * Callers:
 *     NtfsInitializeMftZone
 *     NtfsInsertCachedRunInTier
 *     NtfsRemoveCachedRunInTier
 * Callees:
 *     NtfsGetDelWindow
 */

__int64 __fastcall NtfsLookupCachedLcnInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        __int64 *a6,
        __int64 a7)
{
  char v7; // r11
  unsigned __int16 v8; // r10
  __int64 v11; // rbp
  char i; // bl
  unsigned __int8 v13; // r9
  __int64 v14; // rdi
  unsigned __int16 v15; // r8
  __int64 v16; // r11
  unsigned int v17; // eax
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int16 v20; // dx
  unsigned __int16 *v21; // rcx
  __int64 v22; // r13
  unsigned __int16 v23; // r9
  unsigned __int16 v24; // r12
  unsigned int v25; // edx
  char v26; // cl
  int v27; // r9d
  __int64 v28; // rdx
  __int64 v30; // r12
  int v31; // ecx
  __int64 DelWindow; // rax
  __int64 v33; // rsi
  __int16 v34; // [rsp+30h] [rbp-48h]
  unsigned __int16 v35; // [rsp+32h] [rbp-46h]

  v7 = a4;
  v8 = 0;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  for ( i = 31; i >= 0; --i )
  {
    v13 = 0;
    v14 = *(_QWORD *)(a2 + 8LL * (unsigned __int8)i + 168);
    if ( v14 )
    {
      v15 = *(_WORD *)(v14 + 60);
      v8 = 0;
      while ( v8 != v15 )
      {
        v16 = *(_QWORD *)(v14 + 8);
        v17 = (v8 + (unsigned int)v15) >> 1;
        v18 = *(_QWORD *)(v16 + 24LL * (unsigned __int16)v17 + 8);
        v19 = (_QWORD *)(v16 + 24LL * (unsigned __int16)v17);
        if ( v18 )
        {
          if ( a3 < *v19 )
          {
            v15 = (v8 + (unsigned int)v15) >> 1;
          }
          else
          {
            if ( a3 < *v19 + v18 )
            {
              v8 = (v8 + (unsigned int)v15) >> 1;
              v13 = 1;
              *a5 = *(_QWORD *)(v16 + 24LL * (unsigned __int16)v17);
              *a6 = *(_QWORD *)(v16 + 24LL * (unsigned __int16)v17 + 8);
              goto LABEL_31;
            }
            v8 = v17 + 1;
          }
        }
        else
        {
          v20 = *(_WORD *)(v14 + 64);
          v21 = 0LL;
          v22 = *(_QWORD *)(v14 + 32);
          v34 = v20;
          if ( v20 )
          {
            v23 = 0;
            v35 = v20 - 1;
            v24 = v20 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v25 = (v24 + (unsigned int)v23) >> 1;
                if ( (unsigned __int16)v17 >= *(_WORD *)(v22 + 4LL * (unsigned __int16)v25) )
                {
                  break;
                }
                if ( v23 == v24 )
                {
LABEL_18:
                  v26 = 0;
                  goto LABEL_22;
                }
                v24 = (v24 + (unsigned int)v23) >> 1;
              }
              if ( (unsigned __int16)v17 <= *(_WORD *)(v22 + 4LL * (unsigned __int16)v25 + 2) )
              {
                break;
              }
              v23 = v25 + 1;
              if ( (unsigned __int16)(v25 + 1) > v24 )
              {
                goto LABEL_18;
              }
            }
            v26 = 1;
            v23 = (v24 + (unsigned int)v23) >> 1;
LABEL_22:
            if ( v23 == v34 )
            {
              v23 = v35;
            }
            else if ( v23 )
            {
              if ( !v26 )
              {
                v30 = 4LL * v23;
                v31 = *(unsigned __int16 *)(v30 + v22 - 2);
                if ( (unsigned __int16)v17 <= (unsigned __int16)v31
                  || (unsigned __int16)(*(_WORD *)(v30 + v22) - v17) > (unsigned __int16)v17 - v31 )
                {
                  --v23;
                }
              }
            }
            v21 = (unsigned __int16 *)(v22 + 4LL * v23);
          }
          v27 = v21[1];
          v28 = *v21;
          if ( v27 + 1 >= (unsigned int)*(unsigned __int16 *)(v14 + 62) )
          {
            v15 = *v21;
          }
          else if ( (_WORD)v28 && a3 < *(_QWORD *)(v16 + 24 * v28 - 24) + *(_QWORD *)(v16 + 24 * v28 - 16) )
          {
            v15 = *v21;
          }
          else
          {
            v8 = v27 + 1;
          }
        }
      }
      v7 = a4;
      if ( a4 )
      {
        if ( v8 >= *(_WORD *)(v14 + 62) )
        {
          goto LABEL_49;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL * v8 + 8) )
        {
          DelWindow = NtfsGetDelWindow(v14, v8, v8, 1, 0LL);
          v7 = a4;
          v8 = *(_WORD *)(DelWindow + 2) + 1;
        }
        if ( v8 >= *(_WORD *)(v14 + 62) )
        {
LABEL_49:
          v33 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v33 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 24LL * v8) - a3;
        }
        v13 = 0;
        if ( v33 < v11 )
        {
          v11 = v33;
        }
      }
      else
      {
        v13 = 0;
      }
    }
  }
  i = 0;
  if ( v7 )
  {
    *a5 = a3;
    *a6 = v11;
  }
LABEL_31:
  if ( a7 )
  {
    *(_BYTE *)a7 = i;
    *(_BYTE *)(a7 + 1) = 1;
    *(_WORD *)(a7 + 2) = v8;
  }
  return v13;
}
