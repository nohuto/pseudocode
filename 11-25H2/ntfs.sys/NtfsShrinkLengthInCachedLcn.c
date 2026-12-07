/*
 * XREFs of NtfsShrinkLengthInCachedLcn
 * Callers:
 *     NtfsRemoveCachedLcn
 * Callees:
 *     memmove
 *     NtfsPositionCachedLcnByLength
 */

_WORD *__fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  _WORD *result; // rax
  __int16 v5; // r13
  unsigned __int16 v8; // r15
  __int64 v9; // r8
  __int16 v10; // r11
  char v11; // bp
  __int64 v12; // r10
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r9
  unsigned int v15; // ecx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // rsi
  __int64 *v19; // rbp
  unsigned __int16 v20; // r12
  __int64 v21; // rcx
  __int16 v22; // r10
  unsigned __int16 v23; // dx
  __int64 v24; // r9
  char v25; // r11
  __int64 v26; // rax
  unsigned __int16 v27; // r8
  unsigned int v28; // ecx
  unsigned __int16 v29; // ax
  _WORD *v30; // rbp
  __int64 v31; // r8
  unsigned __int16 v32; // r15
  int v33; // edx
  __int64 v34; // rcx
  __int16 v35; // r9
  unsigned __int16 v36; // ax
  __int64 v37; // r10
  char v38; // r11
  unsigned __int16 v39; // r8
  unsigned int v40; // edx
  _WORD *v41; // r8
  int v42; // eax
  _WORD *v43; // r9
  int v44; // eax
  _WORD *v45; // r8
  int v46; // ecx
  __int64 v47; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v48; // [rsp+80h] [rbp+18h] BYREF
  __int16 v49; // [rsp+88h] [rbp+20h]

  v49 = a4;
  v47 = a1;
  result = (_WORD *)*(unsigned __int16 *)(a3 + 16);
  v48 = 0;
  v5 = a4;
  v8 = 0;
  if ( (_WORD)result )
  {
    v9 = (unsigned __int16)((_WORD)result - 1);
    result = *(_WORD **)(a2 + 16);
    LOWORD(v47) = v9;
    if ( result[v9] == 0xFFFF )
    {
      v10 = *(_WORD *)(a2 + 66);
      v11 = 0;
      v12 = *(_QWORD *)(a2 + 40);
      result = 0LL;
      if ( v10 )
      {
        v13 = 0;
        v14 = v10 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v15 = (v14 + (unsigned int)v13) >> 1;
            if ( (unsigned __int16)v9 >= *(_WORD *)(v12 + 4LL * (unsigned __int16)v15) )
            {
              break;
            }
            if ( v13 == v14 )
            {
              goto LABEL_12;
            }
            v14 = (v14 + (unsigned int)v13) >> 1;
          }
          if ( (unsigned __int16)v9 <= *(_WORD *)(v12 + 4LL * (unsigned __int16)v15 + 2) )
          {
            break;
          }
          v13 = v15 + 1;
          if ( (unsigned __int16)(v15 + 1) > v14 )
          {
            goto LABEL_12;
          }
        }
        v11 = 1;
        v13 = (v14 + (unsigned int)v13) >> 1;
LABEL_12:
        if ( v13 == v10 )
        {
          v13 = v10 - 1;
        }
        else if ( v13 )
        {
          if ( !v11 )
          {
            v43 = (_WORD *)(v12 + 4LL * v13);
            v44 = (unsigned __int16)*(v43 - 1);
            if ( (unsigned __int16)v9 <= (unsigned __int16)v44 || (unsigned __int16)(*v43 - v9) > (int)v9 - v44 )
            {
              --v13;
            }
          }
        }
        result = (_WORD *)(v12 + 4LL * v13);
      }
      if ( *result )
      {
        LOWORD(v9) = *result - 1;
        LOWORD(v47) = v9;
      }
      else
      {
        LOWORD(v47) = -1;
        LOWORD(v9) = -1;
      }
    }
    if ( (_WORD)v9 != 0xFFFF )
    {
      result = *(_WORD **)(a2 + 8);
      v16 = &result[12 * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * (unsigned __int16)v9)];
      v17 = *(_QWORD *)(a3 + 8);
      if ( v16[1] > v17 || v16[1] == v17 && (result = *(_WORD **)a3, *v16 > *(_QWORD *)a3) )
      {
        v18 = (__int64 *)(a2 + 16);
        v19 = (__int64 *)(a2 + 16);
        if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v17, (_QWORD *)a3, (unsigned __int16 *)&v47, 0, &v48) )
        {
          v20 = v48;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v48)) < *(_QWORD *)a3 )
          {
            v20 = v48 + 1;
            v19 = (__int64 *)(a2 + 16);
          }
        }
        else
        {
          v20 = v48;
        }
        v21 = *v18;
        if ( *(_WORD *)(*v18 + 2LL * v20) == 0xFFFF )
        {
          v22 = *(_WORD *)(a2 + 66);
          v23 = 0;
          v24 = *(_QWORD *)(a2 + 40);
          v25 = 0;
          v26 = 0LL;
          v18 = v19;
          if ( v22 )
          {
            v27 = v22 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v28 = (v27 + (unsigned int)v23) >> 1;
                if ( v20 >= *(_WORD *)(v24 + 4LL * (unsigned __int16)v28) )
                {
                  break;
                }
                if ( v23 == v27 )
                {
                  goto LABEL_30;
                }
                v27 = (v27 + (unsigned int)v23) >> 1;
              }
              if ( v20 <= *(_WORD *)(v24 + 4LL * (unsigned __int16)v28 + 2) )
              {
                break;
              }
              v23 = v28 + 1;
              if ( (unsigned __int16)(v28 + 1) > v27 )
              {
                goto LABEL_30;
              }
            }
            v25 = 1;
            v23 = (v27 + (unsigned int)v23) >> 1;
LABEL_30:
            if ( v23 == v22 )
            {
              v23 = v22 - 1;
            }
            else if ( v23 )
            {
              if ( !v25 )
              {
                v41 = (_WORD *)(v24 + 4LL * v23);
                v42 = (unsigned __int16)*(v41 - 1);
                if ( v20 <= (unsigned __int16)v42 || (unsigned __int16)(*v41 - v20) > v20 - v42 )
                {
                  --v23;
                }
              }
            }
            v21 = *(_QWORD *)(a2 + 16);
            v18 = (__int64 *)(a2 + 16);
            v26 = v24 + 4LL * v23;
          }
          v20 = *(_WORD *)(v26 + 2) + 1;
        }
        memmove(
          (void *)(v21 + 2LL * v20 + 2),
          (const void *)(v21 + 2LL * v20),
          2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v20));
        v29 = v20 + 1;
        v30 = 0LL;
        if ( (unsigned __int16)(v20 + 1) <= *(_WORD *)(a3 + 16) )
        {
          do
          {
            v31 = *(unsigned __int16 *)(*v18 + 2LL * v29);
            if ( (_WORD)v31 == 0xFFFF )
            {
              if ( v30 )
              {
                v30 += 2;
                ++v8;
              }
              else
              {
                v35 = *(_WORD *)(a2 + 66);
                v36 = v29 - 1;
                v37 = *(_QWORD *)(a2 + 40);
                v38 = 0;
                v30 = 0LL;
                if ( v35 )
                {
                  v8 = 0;
                  v39 = v35 - 1;
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      v40 = (v39 + (unsigned int)v8) >> 1;
                      if ( v36 >= *(_WORD *)(v37 + 4LL * (unsigned __int16)v40) )
                      {
                        break;
                      }
                      if ( v8 == v39 )
                      {
                        goto LABEL_64;
                      }
                      v39 = (v39 + (unsigned int)v8) >> 1;
                    }
                    if ( v36 <= *(_WORD *)(v37 + 4LL * (unsigned __int16)v40 + 2) )
                    {
                      break;
                    }
                    v8 = v40 + 1;
                    if ( (unsigned __int16)(v40 + 1) > v39 )
                    {
                      goto LABEL_64;
                    }
                  }
                  v38 = 1;
                  v8 = (v39 + (unsigned int)v8) >> 1;
LABEL_64:
                  if ( v8 == v35 )
                  {
                    v8 = v35 - 1;
                    v30 = (_WORD *)(v37 + 4LL * (unsigned __int16)(v35 - 1));
                  }
                  else
                  {
                    if ( v8 )
                    {
                      if ( !v38 )
                      {
                        v45 = (_WORD *)(v37 + 4LL * v8);
                        v46 = (unsigned __int16)*(v45 - 1);
                        if ( v36 <= (unsigned __int16)v46 || (unsigned __int16)(*v45 - v36) > v36 - v46 )
                        {
                          --v8;
                        }
                      }
                    }
                    v30 = (_WORD *)(v37 + 4LL * v8);
                  }
                }
              }
              ++*v30;
              v29 = ++v30[1];
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(a2 + 8) + 24 * v31 + 16) = v29;
            }
            ++v29;
          }
          while ( v29 <= *(_WORD *)(a3 + 16) );
          v5 = v49;
          if ( v30
            && (unsigned int)v8 + 1 < *(unsigned __int16 *)(a2 + 66)
            && (unsigned __int16)v30[1] == (unsigned __int16)v30[2] - 1 )
          {
            v32 = v8 + 1;
            v30[1] = v30[3];
            v33 = *(unsigned __int16 *)(a2 + 66);
            if ( v32 < v33 - 1 )
            {
              v34 = *(_QWORD *)(a2 + 40) + 4LL * v32;
              memmove((void *)v34, (const void *)(v34 + 4), 4LL * (v33 - v32 - 1));
            }
            --*(_WORD *)(a2 + 66);
          }
        }
        result = *(_WORD **)(a2 + 16);
        result[v20] = v5;
        *(_WORD *)(a3 + 16) = v20;
      }
    }
  }
  return result;
}
