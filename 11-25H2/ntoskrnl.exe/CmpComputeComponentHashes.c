/*
 * XREFs of CmpComputeComponentHashes
 * Callers:
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpExpandPathInfo
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpComputeComponentHashes(__m128i *a1, __int16 *a2, __int64 a3)
{
  __m128i v3; // xmm6
  char v4; // cl
  __int16 v5; // r14
  __int16 v6; // bx
  __int16 v7; // r12
  _WORD *v8; // r15
  __int64 v9; // rdi
  __int16 v10; // bx
  __int64 v11; // r14
  unsigned __int16 v12; // ax
  int v13; // edi
  WCHAR *v14; // rsi
  unsigned __int64 v15; // rbp
  WCHAR v16; // ax
  __int64 result; // rax
  unsigned __int16 v18; // dx
  __int64 v19; // r13
  int v20; // edi
  WCHAR *v21; // rsi
  unsigned __int64 v22; // rbp
  WCHAR v23; // ax
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rsi
  _DWORD *v26; // rdi
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  __m128i v31; // [rsp+20h] [rbp-68h]
  __m128i v32; // [rsp+30h] [rbp-58h]
  char v33; // [rsp+90h] [rbp+8h]
  __int64 v35; // [rsp+A0h] [rbp+18h]

  v35 = a3;
  v3 = *a1;
  v4 = 0;
  v33 = 0;
  v5 = _mm_cvtsi128_si32(v3);
  v32 = v3;
  v31 = v3;
  if ( v5 )
  {
    v6 = 0;
    v7 = v3.m128i_i16[1];
    v8 = (_WORD *)v3.m128i_i64[1];
    while ( 1 )
    {
      v9 = (unsigned int)v6;
      if ( !v5 )
      {
        break;
      }
      if ( v6 >= 32 )
      {
        return 3221225485LL;
      }
      if ( *v8 == 92 )
      {
        ++v6;
        v18 = v32.m128i_i16[0] - v5;
        v32.m128i_i16[0] = v18;
        v32.m128i_i16[1] = v18;
        if ( v6 > 8 && !v4 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          P = CurrentPrcb->PPLookasideList[8].P;
          ++P->TotalAllocates;
          v26 = RtlpInterlockedPopEntrySList(&P->ListHead);
          if ( v26 )
          {
            goto LABEL_49;
          }
          ++P->AllocateMisses;
          L = CurrentPrcb->PPLookasideList[8].L;
          ++L->TotalAllocates;
          v26 = RtlpInterlockedPopEntrySList(&L->ListHead);
          if ( v26
            || (Size = L->Size,
                Tag = L->Tag,
                Type = (unsigned int)L->Type,
                ++L->AllocateMisses,
                (v26 = (_DWORD *)guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0LL) )
          {
LABEL_49:
            *v26 = CurrentPrcb->Number;
          }
          if ( !v26 )
          {
            return 3221225626LL;
          }
          memset_0(v26, 0, 0x1E0uLL);
          a3 = v35;
          v18 = v32.m128i_i16[0];
          v8 = (_WORD *)v31.m128i_i64[1];
          v7 = v31.m128i_i16[1];
          v5 = v31.m128i_i16[0];
          *(_QWORD *)(v35 + 160) = v26;
          v33 = 1;
        }
        v19 = (unsigned int)(v6 - 1);
        if ( (unsigned int)v19 >= 8 )
        {
          *(__m128i *)(*(_QWORD *)(a3 + 160) + 16 * ((unsigned int)(v6 - 9) + 6LL)) = v32;
        }
        else
        {
          *(__m128i *)(a3 + 16 * ((unsigned int)v19 + 2LL)) = v32;
        }
        v20 = 0;
        if ( v18 >= 2u )
        {
          v21 = (WCHAR *)v32.m128i_i64[1];
          v22 = (unsigned __int64)v18 >> 1;
          do
          {
            v23 = *v21;
            if ( *v21 >= 0x61u )
            {
              if ( v23 > 0x7Au )
              {
                v23 = RtlUpcaseUnicodeChar(v23);
              }
              else
              {
                v23 -= 32;
              }
            }
            ++v21;
            v20 = v23 + 37 * v20;
            --v22;
          }
          while ( v22 );
          a3 = v35;
        }
        if ( (unsigned int)v19 >= 8 )
        {
          *(_DWORD *)(*(_QWORD *)(a3 + 160) + 4LL * (unsigned int)(v6 - 9)) = v20;
        }
        else
        {
          *(_DWORD *)(a3 + 4 * v19) = v20;
        }
        do
        {
          if ( *v8 != 92 )
          {
            break;
          }
          v5 -= 2;
          ++v8;
          v7 -= 2;
          v31.m128i_i16[0] = v5;
        }
        while ( v5 );
        a3 = v35;
        v4 = v33;
        v31.m128i_i64[1] = (__int64)v8;
        v31.m128i_i16[1] = v7;
        v3 = v31;
        v32 = v31;
      }
      else
      {
        ++v8;
        v5 -= 2;
        v7 -= 2;
        v31.m128i_i64[1] = (__int64)v8;
        v31.m128i_i16[1] = v7;
        v31.m128i_i16[0] = v5;
      }
    }
    v10 = v6 + 1;
    if ( v10 > 8 && !v4 )
    {
      result = CmpExpandPathInfo(a3);
      if ( (int)result < 0 )
      {
        return result;
      }
      a3 = v35;
    }
    v11 = (unsigned int)v9;
    if ( (unsigned int)v9 >= 8 )
    {
      *(__m128i *)(*(_QWORD *)(a3 + 160) + 16 * ((unsigned int)(v9 - 8) + 6LL)) = v3;
    }
    else
    {
      *(__m128i *)(a3 + 16 * (v9 + 2)) = v3;
    }
    v12 = _mm_cvtsi128_si32(v3);
    v13 = 0;
    if ( v12 >= 2u )
    {
      v14 = (WCHAR *)v3.m128i_i64[1];
      v15 = (unsigned __int64)v12 >> 1;
      do
      {
        v16 = *v14;
        if ( *v14 >= 0x61u )
        {
          if ( v16 > 0x7Au )
          {
            v16 = RtlUpcaseUnicodeChar(v16);
          }
          else
          {
            v16 -= 32;
          }
        }
        ++v14;
        v13 = v16 + 37 * v13;
        --v15;
      }
      while ( v15 );
      a3 = v35;
    }
    if ( (unsigned int)v11 >= 8 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 160) + 4LL * (unsigned int)(v11 - 8)) = v13;
    }
    else
    {
      *(_DWORD *)(a3 + 4 * v11) = v13;
    }
    *a2 = v10;
    return 0LL;
  }
  else
  {
    result = 0LL;
    *a2 = 0;
  }
  return result;
}
