/*
 * XREFs of GetEnterpriseContext
 * Callers:
 *     SrpGetEnterpriseContext
 *     SrpGetEnterpriseContextToken
 * Callees:
 *     QueryAttributes
 *     SrpCreateEnterpriseContext
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall GetEnterpriseContext(__int64 *a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  __int64 *v3; // rsi
  UNICODE_STRING *v4; // r13
  int v5; // eax
  _QWORD *v6; // rdi
  int v7; // ebx
  unsigned __int64 *v8; // r12
  unsigned int v9; // r15d
  _QWORD *v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // r12
  int v13; // eax
  int v15; // eax
  _QWORD *v16; // rdi
  unsigned int v17; // esi
  __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // rsi
  UNICODE_STRING *v21; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+58h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  v21 = 0LL;
  v4 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    P = 0LL;
    v25 = 0LL;
    v5 = QueryAttributes(a1, 1, &P);
    v6 = P;
    v7 = v5;
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      if ( !P )
      {
        goto LABEL_7;
      }
      v9 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v18 = v6[1];
          if ( *(_DWORD *)(v18 + 40LL * v9 + 24)
            && *(_QWORD *)(v18 + 40LL * v9 + 32)
            && (*(_WORD *)(v18 + 40LL * v9) & 0xFFFE) == 0x22
            && RtlCompareMemory(
                 *(const void **)(v18 + 40LL * v9 + 8),
                 L"EDP://PolicyFlags",
                 *(unsigned __int16 *)(v18 + 40LL * v9)) == *(unsigned __int16 *)(v18 + 40LL * v9) )
          {
            v8 = *(unsigned __int64 **)(v18 + 40LL * v9 + 32);
          }
          ++v9;
        }
        while ( v9 < *((_DWORD *)v6 + 1) );
        v3 = a1;
        v2 = 0;
        if ( v8 )
        {
          v25 = *v8;
        }
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
LABEL_7:
    if ( v7 < 0 )
    {
      goto LABEL_8;
    }
    P = 0LL;
    v15 = QueryAttributes(v3, 8, &P);
    v16 = P;
    v7 = v15;
    if ( v15 >= 0 )
    {
      if ( !P )
      {
        goto LABEL_22;
      }
      v17 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v19 = v16[1];
          if ( *(_DWORD *)(v19 + 40LL * v17 + 24)
            && *(_QWORD *)(v19 + 40LL * v17 + 32)
            && (*(_WORD *)(v19 + 40LL * v17) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v19 + 40LL * v17 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v19 + 40LL * v17));
          }
          ++v17;
        }
        while ( v17 < *((_DWORD *)v16 + 1) );
      }
      v3 = a1;
    }
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
LABEL_22:
    if ( v7 >= 0 )
    {
      P = 0LL;
      v7 = QueryAttributes(v3, 2, &P);
      if ( v7 >= 0 )
      {
        v10 = P;
        v11 = 0;
        v12 = 0LL;
        if ( P && *((_DWORD *)P + 1) )
        {
          do
          {
            v20 = v10[1];
            if ( *(_DWORD *)(v20 + 40LL * v2 + 24)
              && *(_QWORD *)(v20 + 40LL * v2 + 32)
              && (*(_WORD *)(v20 + 40LL * v2) & 0xFFFE) == 0x26
              && RtlCompareMemory(
                   *(const void **)(v20 + 40LL * v2 + 8),
                   L"EDP://EnterpriseIds",
                   *(unsigned __int16 *)(v20 + 40LL * v2)) == *(unsigned __int16 *)(v20 + 40LL * v2) )
            {
              v11 = *(_DWORD *)(v20 + 40LL * v2 + 24);
              v12 = *(_QWORD *)(v20 + 40LL * v2 + 32);
            }
            ++v2;
          }
          while ( v2 < *((_DWORD *)v10 + 1) );
        }
        v13 = SrpCreateEnterpriseContext(v25, v11, v12, &v21);
        v4 = v21;
        v7 = v13;
        if ( v13 >= 0 )
        {
          *a2 = v21;
        }
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
      }
      else if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
LABEL_8:
    SrpDeleteEnterpriseId(v4);
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
