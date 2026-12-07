/*
 * XREFs of PnpiAddSidebandResources
 * Callers:
 *     PnpBiosUpdateResourceListWithSidebandResources
 * Callees:
 *     memcmp
 *     memmove
 *     PnpiValidateSidebandResources
 */

__int64 __fastcall PnpiAddSidebandResources(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // rdi
  _DWORD *v7; // r14
  __int64 v8; // r13
  unsigned int *v9; // rcx
  unsigned int v10; // ebp
  unsigned int v11; // r15d
  int v12; // r12d
  unsigned int v13; // ebx
  unsigned int v14; // r11d
  __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // xmm0_8
  unsigned int v19; // eax
  unsigned int i; // edx
  __int64 v21; // rcx
  BOOL v22; // ecx
  _DWORD *v23; // rdx
  char v24; // r8
  char *v25; // r13
  unsigned int v26; // eax
  bool v27; // r15
  unsigned int v28; // ebp
  unsigned int v29; // r13d
  unsigned int v30; // ecx
  bool v31; // zf
  unsigned int v32; // ebx
  __int64 v33; // rdi
  unsigned int v34; // eax
  __int64 v35; // rbp
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rdx
  const void *v40; // rbp
  unsigned int v41; // r15d
  unsigned int v42; // r12d
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned int v45; // eax
  __int64 v46; // rax
  __int64 result; // rax
  char v48; // [rsp+20h] [rbp-98h]
  int v49; // [rsp+24h] [rbp-94h]
  int v50; // [rsp+28h] [rbp-90h]
  unsigned int v51; // [rsp+2Ch] [rbp-8Ch]
  unsigned int v52; // [rsp+30h] [rbp-88h]
  int v53; // [rsp+34h] [rbp-84h]
  unsigned int v54; // [rsp+38h] [rbp-80h]
  unsigned int v55; // [rsp+3Ch] [rbp-7Ch]
  unsigned int v56; // [rsp+40h] [rbp-78h]
  _DWORD *v57; // [rsp+48h] [rbp-70h]
  unsigned int v58; // [rsp+50h] [rbp-68h]
  char *v59; // [rsp+58h] [rbp-60h]
  __int64 v60; // [rsp+68h] [rbp-50h]
  __int64 v62; // [rsp+C8h] [rbp+10h]

  v62 = a2;
  v6 = a4;
  v7 = a3;
  v8 = a1;
  if ( a1 )
  {
    if ( !PnpiValidateSidebandResources(a1, a2) )
    {
      return 3221225524LL;
    }
    a2 = v62;
  }
  v9 = a6;
  v10 = 0;
  v11 = *v6;
  v12 = 0;
  v13 = 0;
  v55 = 0;
  v52 = *v6;
  v50 = 0;
  if ( a6 )
  {
    v51 = *a6;
    if ( *a6 < 0x28 )
    {
      v51 = *a6;
    }
    else
    {
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 32) = 0LL;
    }
  }
  else
  {
    v51 = 0;
  }
  v14 = 8;
  v49 = 8;
  if ( *(_DWORD *)(a2 + 28) )
  {
    v15 = 0LL;
    v53 = 0;
    v16 = 0;
    v17 = a2 + 32;
    v56 = 0;
    do
    {
      if ( v16 )
      {
        v19 = *(_DWORD *)(v17 + 4);
        if ( v19 <= 1 )
        {
          v17 += 40LL;
        }
        else
        {
          v17 += 32LL * (v19 - 1) + 40;
        }
      }
      else
      {
        if ( v11 >= v13 + 72 )
        {
          if ( v8 )
          {
            *(_OWORD *)((char *)v7 + v15) = *(_OWORD *)v8;
            *(_OWORD *)((char *)v7 + v15 + 16) = *(_OWORD *)(v8 + 16);
            *(_OWORD *)((char *)v7 + v15 + 32) = *(_OWORD *)(v8 + 32);
            *(_OWORD *)((char *)v7 + v15 + 48) = *(_OWORD *)(v8 + 48);
            v18 = *(_QWORD *)(v8 + 64);
          }
          else
          {
            *(_OWORD *)((char *)v7 + v15) = *(_OWORD *)a2;
            *(_OWORD *)((char *)v7 + v15 + 16) = *(_OWORD *)(a2 + 16);
            *(_OWORD *)((char *)v7 + v15 + 32) = *(_OWORD *)(a2 + 32);
            *(_OWORD *)((char *)v7 + v15 + 48) = *(_OWORD *)(a2 + 48);
            v18 = *(_QWORD *)(a2 + 64);
          }
          *(_QWORD *)((char *)v7 + v15 + 64) = v18;
          v7[7] = 0;
        }
        v13 += 32;
        v15 += 32LL;
      }
      for ( i = 0; i < *(_DWORD *)(v17 + 4); ++i )
      {
        v21 = 32LL * i;
        if ( ((AcpiGlobalFlags & 2) != 0 || *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 8LL) >= 5u)
          && *(_BYTE *)(v17 + v21 + 9) != 2
          || *(_DWORD *)(v17 + v21 + 16) == *(_DWORD *)(v17 + v21 + 20) )
        {
          goto LABEL_29;
        }
      }
      if ( (unsigned int)++v53 > 1 )
      {
        goto LABEL_74;
      }
LABEL_29:
      v22 = 1;
      if ( v8 )
      {
        v23 = (_DWORD *)(v8 + 32);
        v22 = *(_DWORD *)(v8 + 28) != 0;
      }
      else
      {
        v23 = 0LL;
      }
      v57 = v23;
      v58 = v22 + v10;
      v24 = 1;
      v48 = 1;
      if ( v10 < v22 + v10 )
      {
        do
        {
          v25 = (char *)v7 + v15;
          v59 = (char *)v7 + v15;
          if ( v23 )
          {
            v26 = v23[1];
            v27 = 0;
            if ( v26 <= 1 )
            {
              v28 = 40;
              v27 = v26 == 0;
            }
            else
            {
              v28 = (32 * v26) | 8;
            }
            if ( v52 >= v13 + v28 )
            {
              memmove((char *)v7 + v15, v23, v28);
              v14 = v49;
              v23 = v57;
              v24 = v48;
              *((_DWORD *)v25 + 1) = 0;
            }
            v29 = v23[1];
            v30 = v28 - 32;
            v23 = (_DWORD *)((char *)v23 + v28);
            v12 = v50;
            v31 = !v27;
            v57 = v23;
            v11 = v52;
            if ( v31 )
            {
              v30 = v28;
            }
          }
          else
          {
            if ( v11 >= v13 + 40 )
            {
              *(_WORD *)v25 = *(_WORD *)v17;
              *((_WORD *)v25 + 1) = *(_WORD *)(v17 + 2);
              *((_DWORD *)v25 + 1) = 0;
            }
            v29 = 0;
            v30 = 8;
          }
          v32 = v30 + v13;
          v33 = v30 + v15;
          v34 = 0;
          v54 = 0;
          if ( *(_DWORD *)(v17 + 4) )
          {
            do
            {
              v35 = 32LL * v34;
              if ( ((AcpiGlobalFlags & 2) != 0 || *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 8LL) >= 5u)
                && *(_BYTE *)(v17 + v35 + 9) != 2
                || *(_DWORD *)(v17 + v35 + 16) == *(_DWORD *)(v17 + v35 + 20) )
              {
                v32 += 32;
                v36 = v17 + v35;
                v60 = v17 + v35;
                if ( v11 >= v32 )
                {
                  v37 = 32LL * v29;
                  *(_OWORD *)&v59[v37 + 8] = *(_OWORD *)(v36 + 8);
                  *(_OWORD *)&v59[v37 + 24] = *(_OWORD *)(v36 + 24);
                }
                ++v29;
                v33 += 32LL;
                v50 = v12 + 1;
                if ( v24 )
                {
                  v38 = v51;
                  if ( v51 < 0x28 )
                  {
                    v14 += 32;
                    v49 = v14;
                  }
                  else
                  {
                    v39 = a5;
                    v40 = (const void *)(v17 + (v35 | 8));
                    v41 = 0;
                    v42 = *(_DWORD *)(a5 + 4);
                    if ( v42 )
                    {
                      v43 = a5 + 8;
                      while ( memcmp((const void *)(v43 + 32LL * v41), v40, 0x20uLL) )
                      {
                        v43 = a5 + 8;
                        if ( ++v41 >= v42 )
                        {
                          v36 = v60;
                          v38 = v51;
                          v39 = a5;
                          goto LABEL_59;
                        }
                      }
                      v14 = v49;
                    }
                    else
                    {
LABEL_59:
                      v14 = v49;
                      if ( v41 == v42 )
                      {
                        v14 = v49 + 32;
                        v49 = v14;
                        if ( v38 >= v14 )
                        {
                          v44 = 32LL * v41;
                          *(_OWORD *)(v39 + v44 + 8) = *(_OWORD *)(v36 + 8);
                          *(_OWORD *)(v39 + v44 + 24) = *(_OWORD *)(v36 + 24);
                          ++*(_DWORD *)(v39 + 4);
                        }
                      }
                    }
                  }
                }
              }
              v11 = v52;
              v34 = v54 + 1;
              v24 = v48;
              v12 = v50;
              v54 = v34;
            }
            while ( v34 < *(_DWORD *)(v17 + 4) );
            v7 = a3;
            v23 = v57;
          }
          v45 = v32 + 32;
          if ( v29 )
          {
            v45 = v32;
          }
          v13 = v45;
          v46 = v33 + 32;
          if ( v29 )
          {
            v46 = v33;
          }
          v15 = v46;
          if ( v11 >= v13 )
          {
            *((_DWORD *)v59 + 1) = v29;
          }
          v24 = 0;
          v12 = v50;
          v10 = v55 + 1;
          v48 = 0;
          v55 = v10;
        }
        while ( v10 < v58 );
        v8 = a1;
      }
LABEL_74:
      a2 = v62;
      v16 = v56 + 1;
      v56 = v16;
    }
    while ( v16 < *(_DWORD *)(v62 + 28) );
    v9 = a6;
    v6 = a4;
  }
  if ( v9 )
  {
    if ( v14 < 0x28 )
    {
      v14 = 40;
    }
    *v9 = v14;
  }
  if ( !v12 )
  {
    return 3221225524LL;
  }
  if ( v13 <= v11 )
  {
    *v7 = v13;
    result = 0LL;
    v7[7] = v10;
  }
  else
  {
    *v6 = v13;
    return 3221225507LL;
  }
  return result;
}
