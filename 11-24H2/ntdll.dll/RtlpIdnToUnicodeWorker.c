/*
 * XREFs of RtlpIdnToUnicodeWorker
 * Callers:
 *     RtlCanonicalizeDomainName
 *     RtlIdnToUnicode
 * Callees:
 *     memmove
 *     Normalization__IsNormalized
 *     punycode_decode
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpGetNormalization
 *     RtlpSysVolFree
 */

__int64 __fastcall RtlpIdnToUnicodeWorker(int a1, wchar_t *a2, int a3, void *a4, int *a5, void *Src, __int64 a7)
{
  __int64 v7; // r12
  char v9; // bp
  int *v10; // r15
  unsigned __int16 *v11; // r14
  wchar_t v12; // r13
  int v13; // edx
  __int64 result; // rax
  int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // rdx
  unsigned __int16 *v21; // rsi
  int v22; // edi
  __int64 v23; // r13
  _BYTE *v24; // r8
  __int64 i; // rcx
  unsigned __int16 v26; // dx
  int v27; // ebp
  _BYTE *v28; // r8
  wchar_t *v29; // rax
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // [rsp+20h] [rbp-68h]
  __int64 v33; // [rsp+28h] [rbp-60h]
  PVOID BaseAddress; // [rsp+40h] [rbp-48h] BYREF
  char *v35; // [rsp+48h] [rbp-40h] BYREF
  int v36; // [rsp+98h] [rbp+10h] BYREF
  void *v37; // [rsp+A8h] [rbp+20h]

  v37 = a4;
  v7 = 0LL;
  BaseAddress = 0LL;
  v9 = a1;
  LOBYTE(a7) = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v10 = a5;
  if ( !a5 || *a5 < 0 || a3 < -1 || *a5 > 0 && !a4 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( a3 == -1 )
  {
    v29 = a2;
    v30 = 515LL;
    do
    {
      if ( !*v29 )
      {
        break;
      }
      ++v29;
      --v30;
    }
    while ( v30 );
    if ( !v30 )
    {
      return 3221227286LL;
    }
    a3 = 515 - v30 + 1;
  }
  v11 = (unsigned __int16 *)Src;
  v36 = 511;
  v12 = a2[a3 - 1];
  v13 = a3 - 1;
  if ( v12 )
  {
    v13 = a3;
  }
  LOBYTE(v33) = (v9 & 2) != 0;
  LOBYTE(v32) = (v9 & 4) != 0;
  result = punycode_decode(a2, v13, (wchar_t *)Src, &v36, v32, v33, &a7, &BaseAddress);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v12 )
  {
    v15 = v36;
  }
  else
  {
    v31 = v36;
    if ( v36 >= 511 )
    {
      return 3221227286LL;
    }
    v11[v36] = 0;
    v15 = v31 + 1;
    v36 = v15;
  }
  if ( (v9 & 8) == 0 && !(_BYTE)a7 )
  {
    LOBYTE(a7) = 0;
    v16 = -1LL;
    if ( (v9 & 4) != 0 )
    {
      v35 = 0LL;
      v17 = ((_BYTE *)BaseAddress - (_BYTE *)v11) >> 1;
      if ( !v11 || (int)v17 < -1 || (int)RtlpGetNormalization(1u, &v35) < 0 )
      {
        return 3221227286LL;
      }
      if ( (_DWORD)v17 == -1 )
      {
        v18 = -1LL;
        do
        {
          v19 = v11[++v18] == 0;
        }
        while ( !v19 );
        LODWORD(v17) = v18 + 1;
      }
      if ( (int)Normalization__IsNormalized((__int64)v35, v11, v17, &a7) < 0 || !(_BYTE)a7 )
      {
        return 3221227286LL;
      }
    }
    v20 = ((_BYTE *)BaseAddress - (_BYTE *)v11) >> 1;
    if ( v20 < v15 - (v12 == 0) )
    {
      v21 = (unsigned __int16 *)((char *)BaseAddress + 2);
      v22 = v15 - (2 - (v12 != 0)) - v20;
      v23 = v22;
      BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v22);
      v24 = BaseAddress;
      if ( !BaseAddress )
      {
        return 3221225495LL;
      }
      if ( v22 > 0 )
      {
        for ( i = 0LL; i < v22; ++i )
        {
          v26 = v21[i];
          if ( (unsigned __int16)(v26 - 65) <= 0x19u )
          {
            v21[i] = v26 + 32;
            v24[i] = 1;
          }
        }
      }
      v27 = v9 & 1;
      v35 = 0LL;
      if ( v21 && v22 >= -1 )
      {
        if ( (int)RtlpGetNormalization(((v27 ^ 1u) << 8) + 13, &v35) >= 0 )
        {
          if ( v22 == -1 )
          {
            do
            {
              v19 = v21[++v16] == 0;
            }
            while ( !v19 );
            v22 = v16 + 1;
          }
          if ( (int)Normalization__IsNormalized((__int64)v35, v21, v22, &a7) >= 0 && (_BYTE)a7 )
          {
            v28 = BaseAddress;
            if ( v23 > 0 )
            {
              do
              {
                if ( v28[v7] == 1 )
                {
                  v21[v7] -= 32;
                }
                ++v7;
              }
              while ( v7 < v23 );
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
            v15 = v36;
            goto LABEL_45;
          }
        }
        v24 = BaseAddress;
      }
      RtlpSysVolFree(v24);
      return 3221227286LL;
    }
  }
LABEL_45:
  if ( v37 && *v10 )
  {
    if ( v15 > *v10 )
    {
      return 3221225507LL;
    }
    memmove(v37, v11, 2LL * v15);
  }
  *v10 = v15;
  return 0LL;
}
