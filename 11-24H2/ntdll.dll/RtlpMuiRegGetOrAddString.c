/*
 * XREFs of RtlpMuiRegGetOrAddString
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpPopulateLanguageConfigList
 * Callees:
 *     _wcsicmp
 *     memmove
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegGrowStringPool
 */

__int64 __fastcall RtlpMuiRegGetOrAddString(__int64 a1, __int64 a2, char a3, __int16 *a4)
{
  unsigned __int128 v4; // rax
  const wchar_t *v5; // rsi
  __int16 v7; // r15
  __int64 v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // rdi
  _WORD *v11; // r12
  __int64 v12; // rbp
  const wchar_t *v13; // rcx
  int v14; // r8d
  __int64 result; // rax
  __int64 v16; // rbp
  __int64 v17; // r9
  unsigned __int64 v18; // rbp
  const void **v19; // rax
  int v20; // [rsp+24h] [rbp-44h]
  __int64 v21; // [rsp+28h] [rbp-40h]
  bool v22; // [rsp+70h] [rbp+8h]

  *((_QWORD *)&v4 + 1) = a2;
  v5 = (const wchar_t *)*((_QWORD *)&v4 + 1);
  v7 = -1;
  if ( !a1 || !*((_QWORD *)&v4 + 1) || !**((_WORD **)&v4 + 1) )
  {
LABEL_28:
    v9 = -1073741811;
    goto LABEL_14;
  }
  v20 = *(_DWORD *)a1 & 2;
  v22 = a3 && (*(_DWORD *)a1 & 2) != 0;
  v8 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  if ( v8 )
  {
    LODWORD(v10) = 0;
    v11 = (_WORD *)(v8 + 6);
    v12 = 0LL;
    while ( (int)v10 < (unsigned __int16)*v11 )
    {
      v13 = (const wchar_t *)(*(_QWORD *)(v8 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v8 + 16) + v12));
      if ( v13 == v5 || !wcsicmp(v13, v5) )
      {
        v14 = 0;
        if ( (int)v10 < 0 )
        {
          goto LABEL_18;
        }
        goto LABEL_13;
      }
      LODWORD(v10) = v10 + 1;
      v12 += 2LL;
    }
  }
  v11 = (_WORD *)(v8 + 6);
  v14 = 0;
LABEL_18:
  if ( !v8 )
  {
    goto LABEL_19;
  }
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( v5[v16] );
  v17 = *(unsigned __int16 *)(v8 + 10);
  v18 = v16 + 1;
  v21 = v17;
  if ( v17 + v18 > *(unsigned __int16 *)(v8 + 8) )
  {
    v14 = v18;
    LOWORD(v10) = -1;
  }
  else
  {
    if ( !v22 || *v11 >= *(_WORD *)(v8 + 4) || (v4 = v18 * (unsigned __int128)2uLL, !is_mul_ok(v18, 2uLL)) )
    {
LABEL_19:
      LOWORD(v10) = -1;
      goto LABEL_13;
    }
    v10 = (unsigned __int16)*v11;
    *(_WORD *)(v8 + 6) = *v11 + 1;
    *(_WORD *)(v8 + 10) = v17 + 1;
    memmove((void *)(*(_QWORD *)(v8 + 24) + 2LL * (__int16)v17), v5, 2 * v18);
    *(_QWORD *)&v4 = *(_QWORD *)(v8 + 16);
    *((_QWORD *)&v4 + 1) = v21;
    *(_WORD *)(v8 + 10) += v18;
    v14 = 0;
    *(_WORD *)(v4 + 2 * v10) = v21;
  }
LABEL_13:
  v7 = v10;
  if ( (v10 & 0x8000u) == 0LL )
  {
    goto LABEL_14;
  }
  if ( !a3 )
  {
    goto LABEL_28;
  }
  v19 = RtlpMuiRegGrowStringPool(*(const void ***)(a1 + 32), *((__int64 *)&v4 + 1), v14, v20 == 0);
  if ( v19 )
  {
    *(_DWORD *)a1 |= 2u;
    *(_QWORD *)(a1 + 32) = v19;
    v7 = RtlpMuiRegGetOrAddStringToPool((__int64)v19, v5, 1, 0LL);
    if ( v7 < 0 )
    {
      v9 = -1073741801;
    }
  }
  else
  {
    v9 = -1073741801;
  }
LABEL_14:
  result = v9;
  if ( a4 )
  {
    *a4 = v7;
  }
  return result;
}
