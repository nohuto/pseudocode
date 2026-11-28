/*
 * XREFs of GetEnterpriseContext @ 0x1400334D4
 * Callers:
 *     SrpGetEnterpriseContextToken @ 0x14003327C (SrpGetEnterpriseContextToken.c)
 *     SrpGetEnterpriseContext @ 0x140033330 (SrpGetEnterpriseContext.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1400336A8 (SrpDeleteEnterpriseId.c)
 *     QueryAttributes @ 0x1400336CC (QueryAttributes.c)
 *     SrpCreateEnterpriseContext @ 0x14003397C (SrpCreateEnterpriseContext.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // r13
  int v5; // eax
  _QWORD *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 *v9; // r12
  unsigned int v10; // r15d
  _QWORD *v11; // rdi
  unsigned int v12; // r15d
  __int64 v13; // r12
  int EnterpriseContext; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  unsigned int v18; // esi
  __int64 v19; // r14
  SIZE_T v20; // rax
  __int64 v21; // r9
  __int64 v22; // rsi
  _QWORD v23[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+58h] BYREF
  __int64 v27; // [rsp+98h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  v23[0] = 0LL;
  v4 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    P = 0LL;
    v27 = 0LL;
    v5 = QueryAttributes(a1, 1LL, &P);
    v6 = P;
    v7 = v5;
    v8 = 65534LL;
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      if ( !P )
        goto LABEL_7;
      v10 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v19 = v6[1];
          if ( *(_DWORD *)(v19 + 40LL * v10 + 24) )
          {
            if ( *(_QWORD *)(v19 + 40LL * v10 + 32) )
            {
              if ( (*(_WORD *)(v19 + 40LL * v10) & 0xFFFE) == 0x22 )
              {
                v20 = RtlCompareMemory(
                        *(const void **)(v19 + 40LL * v10 + 8),
                        L"EDP://PolicyFlags",
                        *(unsigned __int16 *)(v19 + 40LL * v10));
                v8 = 65534LL;
                if ( v20 == *(unsigned __int16 *)(v19 + 40LL * v10) )
                  v9 = *(__int64 **)(v19 + 40LL * v10 + 32);
              }
            }
          }
          ++v10;
        }
        while ( v10 < *((_DWORD *)v6 + 1) );
        v3 = a1;
        v2 = 0;
        if ( v9 )
          v27 = *v9;
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
LABEL_7:
    if ( v7 < 0 )
      goto LABEL_8;
    P = 0LL;
    v16 = QueryAttributes(v3, 8LL, &P);
    v17 = P;
    v7 = v16;
    if ( v16 >= 0 )
    {
      if ( !P )
        goto LABEL_22;
      v18 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v21 = v17[1];
          if ( *(_DWORD *)(v21 + 40LL * v18 + 24) )
          {
            if ( *(_QWORD *)(v21 + 40LL * v18 + 32) )
            {
              v8 = *(unsigned __int16 *)(v21 + 40LL * v18);
              if ( (v8 & 0xFFFE) == 0x2A )
                RtlCompareMemory(
                  *(const void **)(v21 + 40LL * v18 + 8),
                  L"EDP://EvaluationFlags",
                  *(unsigned __int16 *)(v21 + 40LL * v18));
            }
          }
          ++v18;
        }
        while ( v18 < *((_DWORD *)v17 + 1) );
      }
      v3 = a1;
    }
    if ( v17 )
      ExFreePoolWithTag(v17, 0);
LABEL_22:
    if ( v7 >= 0 )
    {
      P = 0LL;
      v7 = QueryAttributes(v3, 2LL, &P);
      if ( v7 >= 0 )
      {
        v11 = P;
        v12 = 0;
        v13 = 0LL;
        if ( P && *((_DWORD *)P + 1) )
        {
          do
          {
            v22 = v11[1];
            if ( *(_DWORD *)(v22 + 40LL * v2 + 24)
              && *(_QWORD *)(v22 + 40LL * v2 + 32)
              && (*(_WORD *)(v22 + 40LL * v2) & 0xFFFE) == 0x26
              && RtlCompareMemory(
                   *(const void **)(v22 + 40LL * v2 + 8),
                   L"EDP://EnterpriseIds",
                   *(unsigned __int16 *)(v22 + 40LL * v2)) == *(unsigned __int16 *)(v22 + 40LL * v2) )
            {
              v12 = *(_DWORD *)(v22 + 40LL * v2 + 24);
              v13 = *(_QWORD *)(v22 + 40LL * v2 + 32);
            }
            ++v2;
          }
          while ( v2 < *((_DWORD *)v11 + 1) );
        }
        EnterpriseContext = SrpCreateEnterpriseContext(v27, v12, v13, v23);
        v4 = v23[0];
        v7 = EnterpriseContext;
        if ( EnterpriseContext >= 0 )
          *a2 = v23[0];
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        if ( v7 >= 0 )
          return (unsigned int)v7;
      }
      else if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
LABEL_8:
    SrpDeleteEnterpriseId(v4, v8);
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
