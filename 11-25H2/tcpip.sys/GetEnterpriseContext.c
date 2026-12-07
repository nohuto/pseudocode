/*
 * XREFs of GetEnterpriseContext
 * Callers:
 *     SrpGetEnterpriseContext
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 * Callees:
 *     CopyEnterpriseId
 *     memset
 *     QueryAttributes
 *     RtlUShortAdd
 */

__int64 __fastcall GetEnterpriseContext(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // r12
  void *v5; // r15
  __int64 v6; // r13
  int v7; // eax
  _QWORD *v8; // rsi
  int v9; // ebx
  int v10; // eax
  _QWORD *v11; // rsi
  void *v12; // rcx
  size_t v13; // rbp
  unsigned int v14; // esi
  PVOID v15; // r10
  unsigned int v16; // ecx
  size_t v17; // rax
  char *Pool2; // rax
  char *v19; // r14
  UNICODE_STRING *v20; // r13
  char *v21; // r15
  unsigned int v23; // r14d
  __int64 v24; // r12
  const UNICODE_STRING *v25; // rsi
  unsigned int v26; // eax
  unsigned int v27; // ebx
  unsigned __int16 *v28; // r14
  __int64 *v29; // r14
  unsigned int v30; // r15d
  _WORD *v31; // rcx
  SIZE_T v32; // rax
  unsigned __int16 *v33; // rcx
  unsigned __int64 v34; // r9
  unsigned int i; // r11d
  unsigned int v36; // r9d
  int v37; // r11d
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = a2;
  v5 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = 0LL;
    P = 0LL;
    v7 = QueryAttributes(a1, 1, &P);
    v8 = P;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v29 = 0LL;
      if ( !P )
      {
        goto LABEL_5;
      }
      if ( *((_DWORD *)P + 1) )
      {
        v30 = 0;
        do
        {
          v31 = (_WORD *)(v8[1] + 40LL * v30);
          P = v31;
          if ( *((_DWORD *)v31 + 6) )
          {
            if ( *((_QWORD *)v31 + 4) )
            {
              if ( (*v31 & 0xFFFE) == 0x22 )
              {
                v32 = RtlCompareMemory(*((const void **)v31 + 1), L"EDP://PolicyFlags", (unsigned __int16)*v31);
                if ( v32 == *(unsigned __int16 *)P )
                {
                  v29 = (__int64 *)*((_QWORD *)P + 4);
                }
              }
            }
          }
          ++v30;
        }
        while ( v30 < *((_DWORD *)v8 + 1) );
        v5 = 0LL;
        if ( v29 )
        {
          v6 = *v29;
        }
      }
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
LABEL_5:
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    P = 0LL;
    v10 = QueryAttributes(a1, 8, &P);
    v11 = P;
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( !P )
      {
        goto LABEL_8;
      }
      v23 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v33 = (unsigned __int16 *)(v11[1] + 40LL * v23);
          if ( *((_DWORD *)v33 + 6) && *((_QWORD *)v33 + 4) && (*v33 & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(*((const void **)v33 + 1), L"EDP://EvaluationFlags", *v33);
          }
          ++v23;
        }
        while ( v23 < *((_DWORD *)v11 + 1) );
        v3 = a2;
      }
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
LABEL_8:
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    Size = 0LL;
    v9 = QueryAttributes(a1, 2, &Size);
    if ( v9 < 0 )
    {
      v12 = (void *)Size;
      if ( Size )
      {
LABEL_74:
        ExFreePoolWithTag(v12, 0);
      }
      return (unsigned int)v9;
    }
    v13 = Size;
    v14 = 0;
    P = 0LL;
    v15 = 0LL;
    if ( Size )
    {
      v27 = 0;
      if ( *(_DWORD *)(Size + 4) )
      {
        do
        {
          v28 = (unsigned __int16 *)(*(_QWORD *)(v13 + 8) + 40LL * v27);
          if ( *((_DWORD *)v28 + 6) && *((_QWORD *)v28 + 4) && (*v28 & 0xFFFE) == 0x26 )
          {
            if ( RtlCompareMemory(*((const void **)v28 + 1), L"EDP://EnterpriseIds", *v28) == *v28 )
            {
              v15 = (PVOID)*((_QWORD *)v28 + 4);
              v14 = *((_DWORD *)v28 + 6);
              P = v15;
            }
            else
            {
              v15 = P;
            }
          }
          ++v27;
        }
        while ( v27 < *(_DWORD *)(v13 + 4) );
        v3 = a2;
      }
    }
    if ( v14 && !v15 )
    {
      v9 = -1073741811;
      goto LABEL_26;
    }
    if ( (v6 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      v9 = -1073741811;
LABEL_26:
      if ( v13 )
      {
        ExFreePoolWithTag((PVOID)v13, 0);
      }
      if ( v9 >= 0 || !v5 )
      {
        return (unsigned int)v9;
      }
      v12 = v5;
      goto LABEL_74;
    }
    if ( !v14 && (v6 & 0xA) != 0 && (v6 & 1) == 0 )
    {
      v6 &= 0xFFFFFFFFFFFFFFF5uLL;
      v5 = 0LL;
    }
    else
    {
      v5 = 0LL;
      if ( v14 && v15 )
      {
        v34 = 16LL * v14;
        if ( v34 > 0xFFFFFFFF )
        {
          goto LABEL_64;
        }
        for ( i = 0; i < v14; i = v37 + 1 )
        {
          LOWORD(P) = 0;
          v9 = RtlUShortAdd(*((_WORD *)v15 + 8 * i), 2u, (USHORT *)&P);
          if ( v9 < 0 )
          {
            goto LABEL_24;
          }
          if ( v36 + (unsigned __int16)P < v36 )
          {
            goto LABEL_64;
          }
          LODWORD(v34) = v36 + (unsigned __int16)P;
          P = v15;
        }
        v16 = v34 + 32;
        if ( (int)v34 + 32 < (unsigned int)v34 )
        {
LABEL_64:
          v9 = -1073741675;
LABEL_24:
          if ( v9 >= 0 )
          {
            *v3 = v5;
          }
          goto LABEL_26;
        }
LABEL_19:
        v17 = v16 - 16;
        v9 = 0;
        if ( !v14 )
        {
          v17 = v16;
        }
        Size = v17;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)v17, 'tCnE');
        v19 = Pool2;
        if ( Pool2 )
        {
          memset(Pool2, 0, Size);
          *((_QWORD *)v19 + 1) = v6;
          v20 = (UNICODE_STRING *)(v19 + 16);
          v21 = &v19[16 * v14 + 16];
          *(_DWORD *)v19 = 1;
          *((_DWORD *)v19 + 1) = v14;
          if ( v14 )
          {
            v24 = v14;
            v25 = (const UNICODE_STRING *)P;
            do
            {
              v26 = CopyEnterpriseId(v20++, v21, &v25[v2]);
              v21 += v26;
              ++v2;
              --v24;
            }
            while ( v24 );
          }
          v5 = v19;
          v3 = a2;
        }
        else
        {
          v9 = -1073741801;
        }
        goto LABEL_24;
      }
    }
    v16 = 32;
    P = v15;
    goto LABEL_19;
  }
  return 3221225485LL;
}
