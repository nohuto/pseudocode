/*
 * XREFs of RtlpIsNameInExpressionPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     RtlDoesNameContainWildCards
 *     RtlRaiseStatus
 */

char __fastcall RtlpIsNameInExpressionPrivate(unsigned __int16 *a1, unsigned __int16 *a2, char a3, char a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v6; // r13
  unsigned __int16 *v9; // r10
  unsigned __int16 *v10; // r9
  void *v11; // r8
  char v12; // r14
  unsigned __int16 v13; // bp
  _WORD *v14; // rax
  char *v15; // r11
  unsigned int v16; // edx
  unsigned __int16 v17; // bx
  char *v18; // r15
  __int16 v19; // bp
  __int64 v20; // rbx
  __int16 v21; // ax
  unsigned int v22; // r12d
  unsigned int v23; // edx
  __int16 v24; // si
  __int64 v25; // r14
  __int64 v26; // rax
  char *v27; // rax
  __int16 v28; // si
  unsigned __int16 v29; // cx
  __int64 v30; // rax
  unsigned int v31; // ecx
  unsigned __int16 v32; // cx
  __int64 v33; // rcx
  __int16 v34; // bx
  __int64 v37; // rax
  unsigned __int16 i; // dx
  unsigned __int16 *v39; // r14
  unsigned __int16 v40; // bx
  unsigned __int64 v41; // r9
  unsigned __int16 v42; // dx
  unsigned __int16 v43; // bx
  __int64 v44; // rcx
  _OWORD *Pool2; // rax
  __int128 v46; // xmm1
  char *v47; // rax
  char v48; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v50; // [rsp+22h] [rbp-C6h]
  unsigned __int16 v52; // [rsp+26h] [rbp-C2h]
  unsigned int v53; // [rsp+2Ch] [rbp-BCh]
  unsigned int v54; // [rsp+30h] [rbp-B8h]
  char *v55; // [rsp+38h] [rbp-B0h]
  unsigned int v58; // [rsp+50h] [rbp-98h]
  UNICODE_STRING Name; // [rsp+58h] [rbp-90h] BYREF
  _WORD v60[16]; // [rsp+70h] [rbp-78h] BYREF
  char v61; // [rsp+90h] [rbp-58h] BYREF

  v5 = *a2;
  LODWORD(v6) = 0;
  v9 = a2;
  v10 = a1;
  v50 = 0;
  v11 = 0LL;
  v12 = 0;
  v48 = 0;
  if ( !(_WORD)v5 )
  {
    return *a1 + (_DWORD)v5 == 0;
  }
  v13 = *a1;
  if ( !*a1 )
  {
    return *a1 + (_DWORD)v5 == 0;
  }
  v14 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v13 != 2 )
  {
    if ( *v14 != 42 )
    {
      goto LABEL_5;
    }
    v39 = v14 + 1;
    *(_QWORD *)&Name.Length = *(_QWORD *)a1;
    v40 = Name.Length - 2;
    Name.Buffer = v14 + 1;
    Name.MaximumLength -= 2;
    Name.Length -= 2;
    if ( !RtlDoesNameContainWildCards(&Name) )
    {
      if ( (unsigned __int16)v5 < (unsigned __int16)(v13 - 2) )
      {
        return 0;
      }
      v41 = (v5 - (unsigned __int64)v40) >> 1;
      if ( a3 )
      {
        v42 = 0;
        v43 = v40 >> 1;
        while ( v42 < v43 )
        {
          v44 = v39[v42];
          if ( a4 )
          {
            LOWORD(v44) = *(_WORD *)(a5 + 2 * v44);
          }
          if ( *(_WORD *)(a5 + 2LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL * ((unsigned int)v41 + v42))) != (_WORD)v44 )
          {
            return 0;
          }
          ++v42;
        }
        return 1;
      }
      return memcmp(v39, (const void *)(*((_QWORD *)a2 + 1) + 2LL * (unsigned int)v41), v40) == 0;
    }
    v10 = a1;
    v11 = 0LL;
    v9 = a2;
    v12 = 0;
LABEL_5:
    v60[0] = 0;
    v15 = (char *)v60;
    v16 = 1;
    v55 = (char *)v60;
    v17 = 0;
    v54 = 1;
    v18 = &v61;
    v52 = 0;
    if ( v13 <= 0x7FFFu )
    {
      v19 = 2 * v13;
      while ( !v12 )
      {
        if ( v17 >= *v9 )
        {
          v33 = v16 - 1;
          v48 = 1;
          v12 = 1;
          if ( *(_WORD *)&v15[2 * v33] == v19 )
          {
            goto LABEL_46;
          }
        }
        else
        {
          v52 = v17 + 2;
          v50 = *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * ((unsigned __int64)v17 >> 1));
        }
        LODWORD(v20) = 0;
        v53 = 0;
LABEL_11:
        if ( (unsigned int)v6 < v16 )
        {
          v21 = 0;
          v22 = ((unsigned int)*(unsigned __int16 *)&v15[2 * (unsigned int)v6] + 1) >> 1;
          v6 = (unsigned int)(v6 + 1);
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v23 = *v10;
                if ( (_WORD)v22 == (_WORD)v23 )
                {
                  goto LABEL_32;
                }
                LOWORD(v22) = v21 + v22;
                v24 = 2 * v22;
                if ( (_WORD)v22 == (_WORD)v23 )
                {
                  *(_WORD *)&v18[2 * (unsigned int)v20] = v19;
LABEL_51:
                  LODWORD(v20) = v20 + 1;
                  goto LABEL_32;
                }
                v25 = *(unsigned __int16 *)(*((_QWORD *)v10 + 1) + 2 * ((unsigned __int64)(unsigned __int16)v22 >> 1));
                if ( a3 && a4 )
                {
                  LOWORD(v25) = *(_WORD *)(a5 + 2 * v25);
                }
                if ( (unsigned int)v20 >= 0xE && !v11 )
                {
                  v58 = v23 >> 1;
                  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * ((v23 >> 1) + 1), 'nrSF');
                  v11 = Pool2;
                  if ( !Pool2 )
                  {
                    RtlRaiseStatus(STATUS_NO_MEMORY);
                  }
                  v10 = a1;
                  v9 = a2;
                  *Pool2 = *(_OWORD *)v18;
                  v46 = *((_OWORD *)v18 + 1);
                  v18 = (char *)Pool2;
                  v15 = (char *)Pool2 + 4 * v58 + 4;
                  Pool2[1] = v46;
                  v47 = v55;
                  v55 = v15;
                  *(_OWORD *)v15 = *(_OWORD *)v47;
                  *((_OWORD *)v15 + 1) = *((_OWORD *)v47 + 1);
                }
                if ( (_WORD)v25 == 42 )
                {
                  v26 = (unsigned int)v20;
                  v20 = (unsigned int)(v20 + 1);
                  *(_WORD *)&v18[2 * v26] = v24;
                  *(_WORD *)&v18[2 * v20] = v24 + 3;
                  goto LABEL_19;
                }
                if ( (_WORD)v25 != 60 )
                {
                  break;
                }
                if ( v48 || v50 != 46 )
                {
LABEL_53:
                  v10 = a1;
                  v37 = (unsigned int)v20;
                  v20 = (unsigned int)(v20 + 1);
                  *(_WORD *)&v18[2 * v37] = v24;
                  *(_WORD *)&v18[2 * v20] = v24 + 3;
                  LODWORD(v20) = v20 + 1;
                  goto LABEL_54;
                }
                for ( i = v52; i < *v9; i += 2 )
                {
                  if ( *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * ((unsigned __int64)i >> 1)) == 46 )
                  {
                    goto LABEL_53;
                  }
                }
                v10 = a1;
                *(_WORD *)&v18[2 * (unsigned int)v20] = v24 + 3;
LABEL_19:
                v21 = 2;
                LODWORD(v20) = v20 + 1;
              }
              v28 = v24 + 4;
              if ( (_WORD)v25 == 62 )
              {
                break;
              }
              if ( (_WORD)v25 != 34 )
              {
                if ( v48 )
                {
                  goto LABEL_32;
                }
                if ( (_WORD)v25 == 63 )
                {
LABEL_73:
                  *(_WORD *)&v18[2 * (unsigned int)v20] = v28;
                  goto LABEL_51;
                }
                v29 = v50;
LABEL_28:
                if ( a3 )
                {
                  v29 = *(_WORD *)(a5 + 2LL * v29);
                }
                if ( (_WORD)v25 == v29 )
                {
                  goto LABEL_31;
                }
LABEL_32:
                v16 = v54;
                v12 = v48;
                if ( (unsigned int)v6 >= v54 )
                {
                  goto LABEL_20;
                }
                v31 = v53;
                while ( 1 )
                {
                  v12 = v48;
                  if ( v31 >= (unsigned int)v20 )
                  {
                    goto LABEL_11;
                  }
                  if ( (unsigned int)v6 < v54 )
                  {
                    v32 = *(_WORD *)&v18[2 * v31];
                    do
                    {
                      if ( *(_WORD *)&v15[2 * v6] >= v32 )
                      {
                        break;
                      }
                      v6 = (unsigned int)(v6 + 1);
                    }
                    while ( (unsigned int)v6 < v54 );
                    v31 = v53;
                  }
                  v53 = ++v31;
                  if ( (unsigned int)v6 >= v54 )
                  {
                    v12 = v48;
                    goto LABEL_11;
                  }
                }
              }
              if ( !v48 )
              {
                v29 = v50;
                if ( v50 == 46 )
                {
LABEL_31:
                  v30 = (unsigned int)v20;
                  LODWORD(v20) = v20 + 1;
                  *(_WORD *)&v18[2 * v30] = v28;
                  goto LABEL_32;
                }
                goto LABEL_28;
              }
LABEL_54:
              v21 = 2;
            }
            v21 = 2;
            if ( !v48 )
            {
              if ( v50 != 46 )
              {
                goto LABEL_73;
              }
              goto LABEL_54;
            }
          }
        }
LABEL_20:
        LODWORD(v6) = 0;
        if ( !(_DWORD)v20 )
        {
          if ( v11 )
          {
            ExFreePoolWithTag(v11, 0);
          }
          return 0;
        }
        v27 = v15;
        v55 = v18;
        v15 = v18;
        v54 = v20;
        v16 = v20;
        v18 = v27;
        v17 = v52;
      }
      v33 = v16 - 1;
LABEL_46:
      v34 = *(_WORD *)&v15[2 * v33];
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
      return v34 == v19;
    }
    return 0;
  }
  if ( *v14 != 42 )
  {
    goto LABEL_5;
  }
  return 1;
}
