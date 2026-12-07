/*
 * XREFs of RtlpIsNameInExpressionPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlAllocateHeap
 *     RtlDoesNameContainWildCards
 *     RtlFreeHeap
 *     RtlRaiseStatus
 */

char __fastcall RtlpIsNameInExpressionPrivate(unsigned __int16 *a1, unsigned __int16 *a2, char a3, char a4, __int64 a5)
{
  unsigned __int16 *v5; // r13
  unsigned __int16 *v8; // rdx
  unsigned __int16 v9; // r11
  void *v10; // r8
  char v11; // r10
  unsigned __int16 v12; // si
  _WORD *v13; // rax
  unsigned __int16 *v15; // rdi
  unsigned __int16 v16; // bx
  unsigned __int64 v17; // r9
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // bx
  __int64 v21; // rcx
  char *v22; // r9
  unsigned __int16 v23; // bx
  char *v24; // r14
  unsigned int v25; // edi
  __int16 v26; // si
  __int64 v27; // rcx
  __int64 v28; // r12
  unsigned int v29; // ebx
  __int64 v30; // rax
  unsigned int v31; // r15d
  __int16 v32; // ax
  __int16 v33; // di
  __int64 v34; // rbp
  char v35; // cl
  int v36; // r13d
  _OWORD *Heap; // rax
  __int64 v38; // rcx
  __int128 v39; // xmm1
  char *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned __int16 i; // dx
  __int64 v44; // rax
  __int16 v45; // di
  __int64 v46; // rax
  unsigned __int16 v47; // cx
  unsigned int v48; // ebp
  char *v49; // rax
  __int16 v50; // bx
  char v51; // [rsp+20h] [rbp-B8h]
  unsigned __int16 v54; // [rsp+24h] [rbp-B4h]
  unsigned __int16 v55; // [rsp+26h] [rbp-B2h]
  unsigned int v56; // [rsp+2Ch] [rbp-ACh]
  unsigned int v57; // [rsp+30h] [rbp-A8h]
  char *v58; // [rsp+38h] [rbp-A0h]
  UNICODE_STRING Expression; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int16 *v61; // [rsp+58h] [rbp-80h]
  _WORD v62[16]; // [rsp+60h] [rbp-78h] BYREF
  char v63; // [rsp+80h] [rbp-58h] BYREF

  v5 = a2;
  v61 = a2;
  v8 = a1;
  v54 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v51 = 0;
  if ( !*v5 )
  {
    return *a1 + *v5 == 0;
  }
  v12 = *a1;
  if ( !*a1 )
  {
    return *a1 + *v5 == 0;
  }
  v13 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v12 == 2 )
  {
    if ( *v13 == 42 )
    {
      return 1;
    }
LABEL_18:
    v62[0] = 0;
    v57 = 1;
    v22 = (char *)v62;
    v58 = (char *)v62;
    v23 = 0;
    v55 = 0;
    v24 = &v63;
    v25 = 1;
    if ( v12 <= 0x7FFFu )
    {
      v26 = 2 * v12;
      while ( !v11 )
      {
        if ( v23 >= *v5 )
        {
          v27 = v25 - 1;
          v51 = 1;
          v11 = 1;
          if ( *(_WORD *)&v22[2 * v27] == v26 )
          {
            goto LABEL_84;
          }
        }
        else
        {
          v9 = *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * ((unsigned __int64)v23 >> 1));
          v54 = v9;
          v55 = v23 + 2;
        }
        LODWORD(v28) = 0;
        v56 = 0;
        v29 = 0;
LABEL_25:
        if ( (unsigned int)v28 < v25 )
        {
          v30 = (unsigned int)v28;
          v28 = (unsigned int)(v28 + 1);
          v31 = ((unsigned int)*(unsigned __int16 *)&v22[2 * v30] + 1) >> 1;
          v32 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( (_WORD)v31 == *v8 )
              {
                goto LABEL_69;
              }
              LOWORD(v31) = v32 + v31;
              v33 = 2 * v31;
              if ( (_WORD)v31 == *v8 )
              {
                *(_WORD *)&v24[2 * v29] = v26;
                goto LABEL_56;
              }
              v34 = *(unsigned __int16 *)(*((_QWORD *)v8 + 1) + 2 * ((unsigned __int64)(unsigned __int16)v31 >> 1));
              v35 = a3;
              if ( a3 && a4 )
              {
                LOWORD(v34) = *(_WORD *)(a5 + 2 * v34);
              }
              if ( v29 >= 0xE && !v10 )
              {
                v36 = *v8 >> 1;
                Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * (unsigned int)(v36 + 1));
                v10 = Heap;
                if ( !Heap )
                {
                  RtlRaiseStatus(STATUS_NO_MEMORY);
                }
                v8 = a1;
                v38 = (unsigned int)(2 * v36 + 2);
                v5 = v61;
                v9 = v54;
                v22 = (char *)Heap + 2 * v38;
                *Heap = *(_OWORD *)v24;
                v39 = *((_OWORD *)v24 + 1);
                v24 = (char *)Heap;
                Heap[1] = v39;
                v40 = v58;
                v58 = v22;
                *(_OWORD *)v22 = *(_OWORD *)v40;
                *((_OWORD *)v22 + 1) = *((_OWORD *)v40 + 1);
                v35 = a3;
              }
              v11 = v51;
              if ( (_WORD)v34 == 42 )
              {
                goto LABEL_37;
              }
              if ( (_WORD)v34 != 60 )
              {
                break;
              }
              if ( v51 || v9 != 46 )
              {
LABEL_47:
                v8 = a1;
LABEL_37:
                v41 = v29;
                v42 = v29 + 1;
                *(_WORD *)&v24[2 * v41] = v33;
                *(_WORD *)&v24[2 * v42] = v33 + 3;
                v29 = v42 + 1;
                goto LABEL_38;
              }
              for ( i = v55; i < *v5; i += 2 )
              {
                if ( *(_WORD *)(*((_QWORD *)v5 + 1) + 2 * ((unsigned __int64)i >> 1)) == 46 )
                {
                  goto LABEL_47;
                }
              }
              v8 = a1;
              v44 = v29++;
              *(_WORD *)&v24[2 * v44] = v33 + 3;
LABEL_51:
              v32 = 2;
            }
            v45 = v33 + 4;
            if ( (_WORD)v34 == 62 )
            {
              v32 = 2;
              if ( !v51 )
              {
                if ( v9 != 46 )
                {
                  goto LABEL_55;
                }
                goto LABEL_51;
              }
            }
            else
            {
              if ( (_WORD)v34 != 34 )
              {
                if ( v51 )
                {
                  goto LABEL_69;
                }
                if ( (_WORD)v34 == 63 )
                {
                  goto LABEL_62;
                }
LABEL_63:
                if ( v35 )
                {
                  v47 = *(_WORD *)(a5 + 2LL * v9);
                }
                else
                {
                  v47 = v9;
                }
                if ( (_WORD)v34 == v47 )
                {
LABEL_62:
                  v46 = v29++;
                  *(_WORD *)&v24[2 * v46] = v45;
                }
LABEL_69:
                v25 = v57;
                if ( (unsigned int)v28 >= v57 )
                {
                  break;
                }
                v48 = v56;
                do
                {
                  if ( v48 >= v29 )
                  {
                    break;
                  }
                  for ( ; (unsigned int)v28 < v57; v28 = (unsigned int)(v28 + 1) )
                  {
                    if ( *(_WORD *)&v22[2 * v28] >= *(_WORD *)&v24[2 * v48] )
                    {
                      break;
                    }
                  }
                  v56 = ++v48;
                }
                while ( (unsigned int)v28 < v57 );
                goto LABEL_25;
              }
              if ( !v51 )
              {
                if ( v9 == 46 )
                {
LABEL_55:
                  *(_WORD *)&v24[2 * v29] = v45;
LABEL_56:
                  ++v29;
                  goto LABEL_69;
                }
                goto LABEL_63;
              }
LABEL_38:
              v32 = 2;
            }
          }
        }
        if ( !v29 )
        {
          if ( v10 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
          }
          return 0;
        }
        v49 = v22;
        v58 = v24;
        v22 = v24;
        v57 = v29;
        v25 = v29;
        v24 = v49;
        v23 = v55;
      }
      v27 = v25 - 1;
LABEL_84:
      v50 = *(_WORD *)&v22[2 * v27];
      if ( v10 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      }
      return v50 == v26;
    }
    return 0;
  }
  if ( *v13 != 42 )
  {
    goto LABEL_18;
  }
  v15 = v13 + 1;
  *(_QWORD *)&Expression.Length = *(_QWORD *)a1;
  v16 = Expression.Length - 2;
  Expression.Buffer = v13 + 1;
  Expression.MaximumLength -= 2;
  Expression.Length -= 2;
  if ( RtlDoesNameContainWildCards(&Expression) )
  {
    v8 = a1;
    v10 = 0LL;
    v11 = 0;
    v9 = 0;
    goto LABEL_18;
  }
  if ( *v5 < (unsigned __int16)(v12 - 2) )
  {
    return 0;
  }
  v17 = (*v5 - (unsigned __int64)v16) >> 1;
  if ( a3 )
  {
    v19 = 0;
    v20 = v16 >> 1;
    while ( v19 < v20 )
    {
      v21 = v15[v19];
      if ( a4 )
      {
        LOWORD(v21) = *(_WORD *)(a5 + 2 * v21);
      }
      if ( *(_WORD *)(a5 + 2LL * *(unsigned __int16 *)(*((_QWORD *)v5 + 1) + 2LL * ((unsigned int)v17 + v19))) != (_WORD)v21 )
      {
        return 0;
      }
      ++v19;
    }
    return 1;
  }
  return memcmp(v15, (const void *)(*((_QWORD *)v5 + 1) + 2LL * (unsigned int)v17), v16) == 0;
}
