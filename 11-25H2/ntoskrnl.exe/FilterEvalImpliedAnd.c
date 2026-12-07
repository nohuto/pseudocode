/*
 * XREFs of FilterEvalImpliedAnd
 * Callers:
 *     ConstraintEval
 *     PiDqQueryEvaluateFilter
 *     ValidFilter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDqPropertyCallback
 *     PropertyEval
 */

__int64 __fastcall FilterEvalImpliedAnd(
        __int64 (__fastcall *a1)(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _QWORD *a5),
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int *a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // eax
  __int64 v8; // r10
  int v9; // r15d
  unsigned int i; // esi
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v16; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-Ch] BYREF
  char *v18; // [rsp+48h] [rbp-8h] BYREF

  v5 = 0;
  v17 = 0;
  v18 = 0LL;
  v7 = a3;
  v16 = 0;
  v8 = a2;
  *a5 = 0;
  v9 = 1;
  for ( i = 0; i < v7; ++i )
  {
    v12 = 56LL * i;
    if ( (*(_DWORD *)(v12 + a4) & 0xFF00000) != 0 )
    {
      v5 = -1073741811;
      break;
    }
    v13 = v12 + a4 + 8;
    if ( a1 == PiDqPropertyCallback )
    {
      v14 = PiDqPropertyCallback(v8, v13, &v17, &v16, &v18);
    }
    else
    {
      v14 = guard_dispatch_icall_no_overrides(v8, v13, &v17, &v16);
    }
    v5 = v14;
    if ( v14 == -1073741275 )
    {
      v5 = 0;
      v9 = 0;
    }
    else
    {
      if ( v14 )
      {
        break;
      }
      PropertyEval(
        v17,
        v18,
        v16,
        *(_DWORD *)(v12 + a4),
        *(_DWORD *)(v12 + a4 + 40),
        *(unsigned __int8 **)(v12 + a4 + 48),
        *(_DWORD *)(v12 + a4 + 44),
        a5);
      if ( *a5 == v5 )
      {
        return 0LL;
      }
    }
    v7 = a3;
    v8 = a2;
  }
  if ( !v9 && !v5 )
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
