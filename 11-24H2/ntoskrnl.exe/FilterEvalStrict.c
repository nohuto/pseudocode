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
  int v17; // ecx
  int v18; // eax
  bool v19; // zf
  unsigned int v20; // r13d
  unsigned int v21; // r13d
  int v22; // [rsp+48h] [rbp-28h]
  unsigned int v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+60h] [rbp-10h]
  unsigned int v27; // [rsp+C0h] [rbp+50h] BYREF

  v22 = 1;
  v27 = 0;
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
  result = FindFilterOperatorClose(a3, (__int64)a4, &v27);
  v11 = result;
  if ( (_DWORD)result )
  {
    return result;
  }
  v12 = 56LL;
  v13 = (__int64)(a4 + 14);
  v14 = -1073741823;
  v24 = v10 + 56LL * v27;
  v15 = a3 - v27;
  v16 = a3 - 1;
  v23 = v15;
  if ( v7 == 3145728 || v7 == 0x100000 )
  {
    while ( 1 )
    {
      if ( v16 <= 1 )
      {
        goto LABEL_26;
      }
      v27 = 0;
      *v8 = 0;
      if ( (*(_DWORD *)v13 & 0xFF00000) != 0 )
      {
        result = FindFilterOperatorClose(v16, v13, &v27);
        v20 = v27 + 1;
        if ( (_DWORD)result )
        {
          return result;
        }
        result = FilterEvalStrict(a1, a2, v20, v13, (__int64)v8);
        v11 = result;
        if ( (_DWORD)result == -1073741823 )
        {
          v22 = 0;
        }
        else if ( (_DWORD)result )
        {
          return result;
        }
        v13 += 56LL * v20;
        v16 -= v20;
        goto LABEL_11;
      }
      result = guard_dispatch_icall_no_overrides(a2);
      v11 = result;
      if ( (_DWORD)result != -1073741275 )
      {
        break;
      }
      v11 = -1073741823;
      if ( (*(_DWORD *)v13 & 0xFFF) == 1 )
      {
LABEL_10:
        PropertyEval(
          0,
          0LL,
          0,
          *(_DWORD *)v13,
          *(_DWORD *)(v13 + 40),
          *(unsigned __int8 **)(v13 + 48),
          *(_DWORD *)(v13 + 44),
          v8);
        v13 += 56LL;
        --v16;
LABEL_11:
        if ( !v11 && *v8 == (v7 == 3145728) )
        {
          v13 = v24;
          v17 = 1;
          v16 = v23;
          goto LABEL_14;
        }
      }
      else
      {
        v22 = 0;
        v13 += 56LL;
        --v16;
      }
    }
    if ( (_DWORD)result && (_DWORD)result != -1073741823 )
    {
      return result;
    }
    goto LABEL_10;
  }
  if ( v7 != 5242880 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)v13 & 0xFF00000) != 0 )
  {
    result = FindFilterOperatorClose(v16, v13, &v27);
    v21 = v27 + 1;
    if ( !(_DWORD)result )
    {
      result = FilterEvalStrict(a1, a2, v21, v13, (__int64)v8);
      v11 = result;
      if ( !(_DWORD)result )
      {
        v16 -= v21;
        v12 = 56LL * v21;
LABEL_46:
        v13 += v12;
        *v8 = *v8 == 0;
LABEL_26:
        v17 = 0;
LABEL_14:
        if ( !v16 )
        {
          return 3221225485LL;
        }
        v18 = *(_DWORD *)v13 & 0xFF00000;
        switch ( v18 )
        {
          case 4194304:
            v19 = v7 == 3145728;
            break;
          case 2097152:
            v19 = v7 == 0x100000;
            break;
          case 6291456:
            v19 = v7 == 5242880;
            break;
          default:
            return 3221225485LL;
        }
        if ( v19 )
        {
          if ( v17 || v22 || v11 )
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
    result = guard_dispatch_icall_no_overrides(a2);
    v11 = result;
    if ( (_DWORD)result == -1073741275 )
    {
      return v14;
    }
    if ( !(_DWORD)result )
    {
      PropertyEval(
        0,
        0LL,
        0,
        *(_DWORD *)v13,
        *(_DWORD *)(v13 + 40),
        *(unsigned __int8 **)(v13 + 48),
        *(_DWORD *)(v13 + 44),
        v8);
      --v16;
      goto LABEL_46;
    }
  }
  return result;
}
