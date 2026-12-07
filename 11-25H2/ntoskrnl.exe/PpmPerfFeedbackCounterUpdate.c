/*
 * XREFs of PpmPerfFeedbackCounterUpdate
 * Callers:
 *     PpmBeginActiveTimeAccumulation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfFeedbackCounterUpdate(__int64 a1, __int64 *a2, _QWORD *a3)
{
  bool v6; // zf
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v10[0] = 0LL;
  v11 = 0;
  v6 = *(_BYTE *)(a1 + 33) == 0;
  v7 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    return guard_dispatch_icall_no_overrides(v7, &v11);
  }
  guard_dispatch_icall_no_overrides(v7, 0LL, v10, &v12);
  result = v12;
  v9 = v10[0];
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = v12;
      *a3 = v9;
    }
  }
  *(_QWORD *)(a1 + 16) = v9;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
