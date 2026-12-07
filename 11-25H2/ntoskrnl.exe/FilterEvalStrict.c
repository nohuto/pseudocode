/*
 * XREFs of FilterEvalStrict
 * Callers:
 *     ConstraintEval
 *     FilterEvalStrict
 *     PiDqQueryEvaluateFilter
 *     ValidFilter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FilterEvalStrict
 *     FindFilterOperatorClose
 *     PropertyEval
 */

__int64 __fastcall FilterEvalStrict(int a1, __int64 a2, unsigned int a3, _DWORD *a4, int *a5)
{
  int v7; // r14d
  int *v8; // r12
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned int v14; // r15d
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // ecx
  char *v18; // rdx
  unsigned int v19; // r8d
  int v20; // ecx
  int v21; // eax
  bool v22; // zf
  unsigned int v23; // r13d
  unsigned int v24; // r13d
  unsigned int v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-2Ch] BYREF
  int v27; // [rsp+48h] [rbp-28h]
  int v28; // [rsp+4Ch] [rbp-24h]
  unsigned int v29; // [rsp+50h] [rbp-20h]
  char *v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  unsigned int v34; // [rsp+C0h] [rbp+50h] BYREF

  v27 = 1;
  v34 = 0;
  v28 = 0;
  v25 = 0;
  v30 = 0LL;
  v26 = 0;
  if ( a3 < 3 )
  {
    return 3221225485LL;
  }
  v7 = *a4 & 0xFF00000;
  if ( !v7 )
  {
    return 3221225485LL;
  }
  v8 = a5;
  *a5 = 0;
  result = FindFilterOperatorClose(a3, (__int64)a4, &v34);
  v11 = result;
  if ( (_DWORD)result )
  {
    return result;
  }
  v12 = 56LL;
  v13 = (__int64)(a4 + 14);
  v14 = -1073741823;
  v31 = v10 + 56LL * v34;
  v15 = a3 - v34;
  v16 = a3 - 1;
  v29 = v15;
  if ( v7 == 3145728 || v7 == 0x100000 )
  {
    while ( 1 )
    {
      if ( v16 <= 1 )
      {
        goto LABEL_27;
      }
      v34 = 0;
      *v8 = 0;
      if ( (*(_DWORD *)v13 & 0xFF00000) != 0 )
      {
        result = FindFilterOperatorClose(v16, v13, &v34);
        v23 = v34 + 1;
        if ( (_DWORD)result )
        {
          return result;
        }
        result = FilterEvalStrict(a1, a2, v23, v13, (__int64)v8);
        v11 = result;
        if ( (_DWORD)result == -1073741823 )
        {
          v27 = 0;
        }
        else if ( (_DWORD)result )
        {
          return result;
        }
        v13 += 56LL * v23;
        v16 -= v23;
        goto LABEL_12;
      }
      result = guard_dispatch_icall_no_overrides(a2, v13 + 8, &v25, &v26, &v30);
      v11 = result;
      if ( (_DWORD)result != -1073741275 )
      {
        break;
      }
      v11 = -1073741823;
      if ( (*(_DWORD *)v13 & 0xFFF) == 1 )
      {
        v17 = 0;
        v19 = 0;
        v18 = 0LL;
        v25 = 0;
        v30 = 0LL;
        v26 = 0;
LABEL_11:
        PropertyEval(
          v17,
          v18,
          v19,
          *(_DWORD *)v13,
          *(_DWORD *)(v13 + 40),
          *(unsigned __int8 **)(v13 + 48),
          *(_DWORD *)(v13 + 44),
          v8);
        v13 += 56LL;
        --v16;
LABEL_12:
        if ( !v11 && *v8 == (v7 == 3145728) )
        {
          v13 = v31;
          v20 = 1;
          v16 = v29;
          goto LABEL_15;
        }
      }
      else
      {
        v27 = 0;
        v13 += 56LL;
        --v16;
      }
    }
    if ( (_DWORD)result && (_DWORD)result != -1073741823 )
    {
      return result;
    }
    v17 = v25;
    v18 = v30;
    v19 = v26;
    goto LABEL_11;
  }
  if ( v7 != 5242880 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)v13 & 0xFF00000) != 0 )
  {
    result = FindFilterOperatorClose(v16, v13, &v34);
    v24 = v34 + 1;
    if ( !(_DWORD)result )
    {
      result = FilterEvalStrict(a1, a2, v24, v13, (__int64)v8);
      v11 = result;
      if ( !(_DWORD)result )
      {
        v16 -= v24;
        v12 = 56LL * v24;
LABEL_47:
        v13 += v12;
        *v8 = *v8 == 0;
LABEL_27:
        v20 = v28;
LABEL_15:
        if ( !v16 )
        {
          return 3221225485LL;
        }
        v21 = *(_DWORD *)v13 & 0xFF00000;
        switch ( v21 )
        {
          case 4194304:
            v22 = v7 == 3145728;
            break;
          case 2097152:
            v22 = v7 == 0x100000;
            break;
          case 6291456:
            v22 = v7 == 5242880;
            break;
          default:
            return 3221225485LL;
        }
        if ( v22 )
        {
          if ( v20 || v27 || v11 )
          {
            return v11;
          }
          return v14;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    result = guard_dispatch_icall_no_overrides(a2, v13 + 8, &v25, &v26, &v30);
    v11 = result;
    if ( (_DWORD)result == -1073741275 )
    {
      return v14;
    }
    if ( !(_DWORD)result )
    {
      PropertyEval(
        v25,
        v30,
        v26,
        *(_DWORD *)v13,
        *(_DWORD *)(v13 + 40),
        *(unsigned __int8 **)(v13 + 48),
        *(_DWORD *)(v13 + 44),
        v8);
      --v16;
      goto LABEL_47;
    }
  }
  return result;
}
