/*
 * XREFs of ApiSetpInsertHashEntry
 * Callers:
 *     ApiSetSchemaExpander_InsertContractEntry
 *     ApiSetSchemaExpander_InsertExtensionNameEntry
 *     ApiSetSchemaExpander_InsertGroupContractEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_InsertSemverContractEntry
 * Callees:
 *     ApiSetpFindHashInsertionPoint_V7
 *     ApiSetpGetSearchKeyHashPair
 *     memmove
 *     memset_0
 */

__int64 __fastcall ApiSetpInsertHashEntry(__int64 a1, unsigned int *a2, unsigned __int16 a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 result; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // r12
  unsigned __int8 *v12; // rsi
  __int64 v13; // r15
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned __int16 *v16; // r14
  unsigned int *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r11
  unsigned __int16 v20; // cx
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  size_t v24; // r8
  _DWORD *v25; // rbx
  _WORD v26[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-Ch] BYREF
  int v28; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int16 v29; // [rsp+88h] [rbp+48h] BYREF
  __int16 v30; // [rsp+90h] [rbp+50h] BYREF

  v5 = *((unsigned __int16 *)a2 + 2);
  v6 = a3;
  if ( a3 != (_WORD)v5 )
  {
    return 3221225701LL;
  }
  v27 = 0;
  v28 = 0;
  ApiSetpGetSearchKeyHashPair(a1, a2, a4, a5, (int *)&v27, &v28);
  v26[0] = 0;
  v29 = 0;
  v30 = 0;
  result = ApiSetpFindHashInsertionPoint_V7(a1, (__int64)a2, v27, v26, &v29, &v30);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !v30 || (v10 = v29, v29 >= (unsigned __int16)(v29 + v30)) )
  {
LABEL_7:
    v11 = v26[0];
    v12 = (unsigned __int8 *)(a2 + 2);
    v13 = v26[0];
    v14 = v5 - v26[0];
    if ( (_DWORD)v5 == v26[0] )
    {
      v16 = (unsigned __int16 *)(a1 + 18);
    }
    else
    {
      v15 = v5;
      v16 = (unsigned __int16 *)(a1 + 18);
      memmove(
        (void *)(a1 + 8LL * v26[0] + 8 + *v12 * (v15 + 1) - *(unsigned __int16 *)(a1 + 18) + *a2),
        (const void *)(a1 + 8LL * v26[0] + *a2 + *v12 * v15 - *(unsigned __int16 *)(a1 + 18)),
        8LL * v14);
    }
    v17 = (unsigned int *)(a1 + *v12 * (*((unsigned __int16 *)a2 + 2) + 1LL) + 8 * v11 - *v16 + *a2);
    *v17 = v27;
    v17[1] = v6;
    if ( (_DWORD)v13 )
    {
      memmove(
        (void *)(a1 + *a2 + *v12 * (*((unsigned __int16 *)a2 + 2) + 1LL) - *v16),
        (const void *)(a1 + *a2 + *v12 * (unsigned __int64)*((unsigned __int16 *)a2 + 2) - *v16),
        8 * v13);
    }
    v18 = *((unsigned __int16 *)a2 + 2);
    if ( !(_WORD)v18 || (v19 = *v16, v20 = 1, v21 = *v12 * (v18 + 1), (unsigned __int16)(v18 + 1) <= 1u) )
    {
LABEL_19:
      v24 = *v12;
      v25 = (_DWORD *)(a1 + v24 * v6 - *v16 + *a2);
      memset_0(v25, 0, v24);
      *v25 = v28;
      return 0LL;
    }
    v22 = *(_DWORD *)(v21 + *a2 - v19 + a1);
    while ( 1 )
    {
      v23 = *(_DWORD *)(v21 + *a2 + 8LL * v20 - v19 + a1);
      if ( v22 > v23 )
      {
        return 3221225701LL;
      }
      ++v20;
      v22 = v23;
      if ( v20 >= (unsigned __int16)(v18 + 1) )
      {
        v12 = (unsigned __int8 *)(a2 + 2);
        v16 = (unsigned __int16 *)(a1 + 18);
        goto LABEL_19;
      }
    }
  }
  while ( *(_DWORD *)(*a2
                    + *((unsigned __int8 *)a2 + 8)
                    * (unsigned __int64)*(unsigned __int16 *)(*a2
                                                            + (_DWORD)v5 * *((unsigned __int8 *)a2 + 8)
                                                            + 8LL * v10
                                                            - *(unsigned __int16 *)(a1 + 18)
                                                            + a1
                                                            + 4)
                    - *(unsigned __int16 *)(a1 + 18)
                    + a1) != v28 )
  {
    if ( ++v10 >= (unsigned __int16)(v29 + v30) )
    {
      goto LABEL_7;
    }
  }
  return 3221225661LL;
}
