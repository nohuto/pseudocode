/*
 * XREFs of ApiSetComposeSchema
 * Callers:
 *     ApiSetpLoadSchemaExtension
 * Callees:
 *     ApiSetComposeSchema_V7
 *     ApiSetpSearchForApiSet
 *     ApiSetValidateSchemaFormat
 *     AsiAddDataToSchema
 *     AsiPopulateHashes
 *     AsiSortValueList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall ApiSetComposeSchema(__int64 *a1, unsigned int *a2, _DWORD *a3, unsigned int a4)
{
  __int64 v4; // r12
  unsigned int v7; // edx
  unsigned int v8; // r13d
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // ebx
  __int64 i; // rsi
  char *v13; // rdi
  int v14; // eax
  char v15; // r13
  __int64 j; // rax
  __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // r8
  const WCHAR *v20; // r9
  _WORD *v21; // rax
  unsigned __int16 v22; // r8
  _DWORD *v23; // rax
  int v24; // edx
  int v25; // r13d
  _DWORD *Pool2; // rsi
  unsigned int v27; // ebx
  __int64 v28; // rdi
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // r14d
  __int64 k; // r11
  char *v35; // rdx
  int v36; // eax
  int v37; // eax
  __int64 m; // r8
  char *v39; // r10
  int v40; // eax
  int v41; // eax
  unsigned int v42; // ecx
  __int64 n; // rdi
  __int64 v44; // r8
  char *v45; // r9
  int v46; // eax
  char *v47; // rbx
  unsigned int v48; // r11d
  char *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r10
  __int64 v52; // rax
  __int64 v53; // rcx
  char *v54; // rdx
  __int64 v55; // rbx
  const WCHAR *v56; // r13
  _WORD *v57; // rax
  __int64 v58; // rdi
  __int64 v59; // r9
  __int64 v60; // rcx
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  char *v64; // rcx
  unsigned int v65; // edx
  unsigned int v66; // r13d
  _DWORD *v67; // rcx
  unsigned int v68; // eax
  void *v69; // rcx
  unsigned int v70; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v71; // [rsp+2Ch] [rbp-65h]
  unsigned int v72; // [rsp+30h] [rbp-61h]
  unsigned int v73; // [rsp+34h] [rbp-5Dh]
  unsigned int v74; // [rsp+38h] [rbp-59h]
  unsigned int v75; // [rsp+3Ch] [rbp-55h]
  unsigned int v76; // [rsp+40h] [rbp-51h]
  char *v77; // [rsp+48h] [rbp-49h]
  __int64 v78; // [rsp+50h] [rbp-41h]
  __int64 v79; // [rsp+58h] [rbp-39h]
  char *v80; // [rsp+60h] [rbp-31h]
  const void *v81; // [rsp+68h] [rbp-29h]
  __int64 v82; // [rsp+70h] [rbp-21h]
  char *v83; // [rsp+78h] [rbp-19h]
  __int64 v84; // [rsp+80h] [rbp-11h] BYREF
  int v85; // [rsp+88h] [rbp-9h]
  unsigned int v86; // [rsp+8Ch] [rbp-5h]
  unsigned int v87; // [rsp+90h] [rbp-1h]
  __int128 v88; // [rsp+98h] [rbp+7h] BYREF
  int v89; // [rsp+A8h] [rbp+17h]

  v4 = *a1;
  if ( *(_BYTE *)*a1 == 7 )
  {
    return ApiSetComposeSchema_V7(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)v4 == 6 )
  {
    if ( *(_DWORD *)(v4 + 16) <= 8u )
    {
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v4 + 28) == 7 )
    {
      return ApiSetComposeSchema_V7(a1, a2, a3, a4);
    }
  }
  if ( *(_DWORD *)v4 < 5u )
  {
    return 3221225659LL;
  }
LABEL_6:
  if ( *a3 < 5u )
  {
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(v4 + 8) & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a3[3] )
  {
    return 0LL;
  }
  v7 = *(_DWORD *)(v4 + 4);
  v8 = 0;
  v9 = *a1;
  v72 = 0;
  v10 = 0;
  v11 = ApiSetValidateSchemaFormat(v9, v7);
  if ( v11 >= 0 )
  {
    v11 = ApiSetValidateSchemaFormat((__int64)a3, a3[1]);
    if ( v11 >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < a3[3]; i = (unsigned int)(i + 1) )
      {
        v13 = (char *)a3 + (unsigned int)a3[4];
        if ( (*(_DWORD *)&v13[24 * i] & 4) == 0 )
        {
          v15 = 0;
          for ( j = 0LL; ; j = v73 + 1 )
          {
            v73 = j;
            if ( (unsigned int)j >= *(_DWORD *)&v13[24 * i + 20] )
            {
              v8 = v72;
              goto LABEL_35;
            }
            v17 = 5 * j;
            v18 = (char *)a3 + *(unsigned int *)&v13[24 * i + 16];
            v78 = 5 * j;
            v77 = v18;
            v19 = *(unsigned int *)&v18[20 * j + 16];
            v20 = (const WCHAR *)((char *)a3 + *(unsigned int *)&v18[20 * j + 12]);
            v21 = (_WORD *)((char *)v20 + v19);
            do
            {
              if ( (unsigned int)v19 <= 1 )
              {
                break;
              }
              --v21;
              LODWORD(v19) = v19 - 2;
            }
            while ( *v21 != 45 );
            v22 = (unsigned __int16)v19 >> 1;
            if ( !v22 )
            {
              break;
            }
            v74 = *(_DWORD *)&v18[4 * v17 + 4];
            v23 = (_DWORD *)ApiSetpSearchForApiSet((_DWORD *)v4, v20, v22);
            if ( v23 )
            {
              if ( (*v23 & 1) == 0 )
              {
                if ( !v15 )
                {
                  v15 = 1;
                  v10 += (*(_DWORD *)&v13[24 * i + 8] + 3) & 0xFFFFFFFC;
                }
                v24 = v23[5];
                if ( !v24 )
                {
                  return (unsigned int)-1073741811;
                }
                if ( *(_DWORD *)((unsigned int)v23[4] + v4 + 16) && v74 )
                {
                  v10 += 20 * v24 + 20;
                }
              }
            }
            else
            {
              ++v72;
              v10 += ((*(_DWORD *)&v77[4 * v78 + 16] + 3) & 0xFFFFFFFC) + 20;
              if ( !v15 )
              {
                v15 = 1;
                v10 += (*(_DWORD *)&v13[24 * i + 8] + 3) & 0xFFFFFFFC;
              }
            }
          }
          return (unsigned int)-1073740670;
        }
        ++v8;
        v14 = *(_DWORD *)&v13[24 * i + 8] + 3;
        v72 = v8;
        v10 += v14 & 0xFFFFFFFC;
LABEL_35:
        ;
      }
      v25 = 24 * v8;
      v74 = v10 + v25 + *(_DWORD *)(v4 + 4) + 8 * v72;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v74, 'hcSA');
      if ( Pool2 )
      {
        v27 = *(_DWORD *)(v4 + 16) + 24 * *(_DWORD *)(v4 + 12);
        v28 = v27;
        memmove(Pool2, (const void *)v4, v27);
        v29 = v27 + v25;
        v30 = *(_DWORD *)(v4 + 20) - v27;
        v31 = v30 + v29;
        v71 = v30 + v29;
        v70 = v30 + v29;
        memmove((char *)Pool2 + v29, (const void *)(v28 + v4), v30);
        memset_0((char *)Pool2 + v31, 0, v10);
        v32 = v10 + v31;
        memmove(
          (char *)Pool2 + v32,
          (const void *)(v4 + *(unsigned int *)(v4 + 20)),
          (unsigned int)(8 * *(_DWORD *)(v4 + 12)));
        v33 = v74;
        Pool2[1] = v74;
        Pool2[5] = v32;
        if ( v25 )
        {
          for ( k = 0LL; (unsigned int)k < Pool2[3]; k = (unsigned int)(k + 1) )
          {
            v35 = (char *)Pool2 + (unsigned int)Pool2[4];
            v36 = *(_DWORD *)&v35[24 * k + 4];
            if ( v36 )
            {
              *(_DWORD *)&v35[24 * k + 4] = v25 + v36;
            }
            v37 = *(_DWORD *)&v35[24 * k + 16];
            if ( v37 )
            {
              *(_DWORD *)&v35[24 * k + 16] = v25 + v37;
            }
            for ( m = 0LL; (unsigned int)m < *(_DWORD *)&v35[24 * k + 20]; m = (unsigned int)(m + 1) )
            {
              v39 = (char *)Pool2 + *(unsigned int *)&v35[24 * k + 16];
              v40 = *(_DWORD *)&v39[20 * m + 4];
              if ( v40 )
              {
                *(_DWORD *)&v39[20 * m + 4] = v25 + v40;
              }
              v41 = *(_DWORD *)&v39[20 * m + 12];
              if ( v41 )
              {
                *(_DWORD *)&v39[20 * m + 12] = v25 + v41;
              }
            }
          }
        }
        v11 = ApiSetValidateSchemaFormat((__int64)Pool2, v33);
        if ( v11 >= 0 )
        {
          v42 = 0;
          v73 = 0;
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v74 = n;
            if ( (unsigned int)n >= a3[3] )
            {
              break;
            }
            v44 = 3 * n;
            v45 = (char *)a3 + (unsigned int)a3[4];
            v82 = 3 * n;
            v83 = v45;
            v46 = *(_DWORD *)&v45[24 * n];
            v47 = (char *)a3 + *(unsigned int *)&v45[24 * n + 4];
            v48 = *(_DWORD *)&v45[24 * n + 8];
            v75 = v48;
            v81 = v47;
            if ( (v46 & 4) == 0 )
            {
              v76 = 0;
              v52 = 0LL;
              while ( 1 )
              {
                LODWORD(v77) = v52;
                if ( (unsigned int)v52 >= *(_DWORD *)&v45[8 * v44 + 20] )
                {
                  LODWORD(n) = v74;
                  goto LABEL_85;
                }
                v53 = 5 * v52;
                v54 = (char *)a3 + *(unsigned int *)&v45[8 * v44 + 16];
                v79 = 5 * v52;
                v80 = v54;
                v55 = *(unsigned int *)&v54[20 * v52 + 16];
                v56 = (const WCHAR *)((char *)a3 + *(unsigned int *)&v54[20 * v52 + 12]);
                v57 = (_WORD *)((char *)v56 + v55);
                do
                {
                  if ( (unsigned int)v55 <= 1 )
                  {
                    break;
                  }
                  --v57;
                  LODWORD(v55) = v55 - 2;
                }
                while ( *v57 != 45 );
                if ( !((unsigned __int16)v55 >> 1) )
                {
                  break;
                }
                LODWORD(v78) = *(_DWORD *)&v54[4 * v53 + 4];
                v58 = ApiSetpSearchForApiSet(Pool2, v56, (unsigned __int16)v55 >> 1);
                if ( v58 )
                {
                  v65 = v71;
                }
                else
                {
                  if ( v73 >= v72 )
                  {
                    goto LABEL_86;
                  }
                  v59 = (unsigned int)Pool2[3];
                  v60 = (unsigned int)Pool2[4];
                  ++v73;
                  v61 = 3 * v59;
                  v62 = v59 + 1;
                  v63 = v79;
                  Pool2[3] = v62;
                  v58 = (__int64)&Pool2[2 * v61] + v60;
                  v64 = v80;
                  *(_OWORD *)v58 = 0LL;
                  *(_QWORD *)(v58 + 16) = 0LL;
                  *(_DWORD *)(v58 + 4) = v71;
                  *(_DWORD *)(v58 + 8) = *(_DWORD *)&v64[4 * v63 + 16];
                  *(_DWORD *)(v58 + 12) = v55;
                  v11 = AsiAddDataToSchema((__int64)Pool2, &v70, v56, *(_DWORD *)&v64[4 * v63 + 16]);
                  if ( v11 < 0 )
                  {
                    goto LABEL_87;
                  }
                  *(_DWORD *)(v58 + 20) = 1;
                  v89 = 0;
                  *(_DWORD *)(v58 + 16) = v70;
                  v88 = 0LL;
                  v11 = AsiAddDataToSchema((__int64)Pool2, &v70, &v88, 0x14u);
                  if ( v11 < 0 )
                  {
                    goto LABEL_87;
                  }
                  v65 = v70;
                  v71 = v70;
                }
                if ( (*(_DWORD *)v58 & 1) == 0 )
                {
                  v66 = v76;
                  if ( !v76 )
                  {
                    v66 = v65;
                    v76 = v65;
                    v11 = AsiAddDataToSchema((__int64)Pool2, &v70, v81, v75);
                    if ( v11 < 0 )
                    {
                      goto LABEL_87;
                    }
                    v71 = v70;
                  }
                  if ( !*(_DWORD *)(v58 + 20) )
                  {
                    v11 = -1073741811;
                    goto LABEL_87;
                  }
                  v67 = (_DWORD *)((char *)Pool2 + *(unsigned int *)(v58 + 16));
                  if ( v67[4] && (_DWORD)v78 )
                  {
                    v67[2] = v75;
                    v67[1] = v66;
                    v11 = AsiAddDataToSchema((__int64)Pool2, &v70, v67, 20 * *(_DWORD *)(v58 + 20));
                    if ( v11 < 0 )
                    {
                      goto LABEL_87;
                    }
                    v84 = 0LL;
                    v85 = 0;
                    *(_DWORD *)(v58 + 16) = v71;
                    v87 = v75;
                    v86 = v66;
                    v11 = AsiAddDataToSchema((__int64)Pool2, &v70, &v84, 0x14u);
                    if ( v11 < 0 )
                    {
                      goto LABEL_87;
                    }
                    ++*(_DWORD *)(v58 + 20);
                    AsiSortValueList((__int64)Pool2, v58);
                    v71 = v70;
                  }
                  else
                  {
                    v67[1] = 0;
                    v68 = v75;
                    v67[2] = 0;
                    v67[3] = v66;
                    v67[4] = v68;
                    *(_DWORD *)(v58 + 20) = 1;
                  }
                }
                v44 = v82;
                v52 = (unsigned int)((_DWORD)v77 + 1);
                v45 = v83;
              }
              v11 = -1073740670;
              goto LABEL_87;
            }
            if ( v42 >= v72 )
            {
LABEL_86:
              v11 = -2147483643;
              goto LABEL_87;
            }
            v49 = (char *)Pool2 + (unsigned int)Pool2[4];
            v73 = v42 + 1;
            v50 = (unsigned int)Pool2[3];
            v51 = 3 * v50;
            Pool2[3] = v50 + 1;
            *(_OWORD *)&v49[8 * v51] = 0LL;
            *(_QWORD *)&v49[8 * v51 + 16] = 0LL;
            *(_DWORD *)&v49[8 * v51] = *(_DWORD *)&v45[24 * n];
            *(_DWORD *)&v49[8 * v51 + 4] = v71;
            *(_DWORD *)&v49[8 * v51 + 8] = v48;
            *(_DWORD *)&v49[8 * v51 + 12] = v48;
            v11 = AsiAddDataToSchema((__int64)Pool2, &v70, v47, v48);
            if ( v11 < 0 )
            {
              goto LABEL_87;
            }
            v71 = v70;
LABEL_85:
            v42 = v73;
          }
          if ( v72 && !(unsigned int)AsiPopulateHashes(Pool2) )
          {
            v11 = -1073741823;
            goto LABEL_87;
          }
          v11 = ApiSetValidateSchemaFormat((__int64)Pool2, v33);
          if ( v11 >= 0 )
          {
            v69 = (void *)v4;
            *a1 = (__int64)Pool2;
            *a2 = v33;
            goto LABEL_88;
          }
        }
LABEL_87:
        v69 = Pool2;
LABEL_88:
        ExFreePoolWithTag(v69, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v11;
}
