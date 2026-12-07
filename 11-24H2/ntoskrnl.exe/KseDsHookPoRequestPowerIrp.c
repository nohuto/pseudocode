/*
 * XREFs of KseDsHookPoRequestPowerIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KsepDsEventRequestPowerIrp
 */

__int64 __fastcall KseDsHookPoRequestPowerIrp(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v8; // edi
  unsigned int v9; // ebp
  __int64 v11; // [rsp+50h] [rbp+8h]

  v11 = 0LL;
  v8 = a2;
  v9 = guard_dispatch_icall_no_overrides(a1);
  KsepDsEventRequestPowerIrp(*(_QWORD *)(a1 + 8), a1, v11, v8, a3, v9);
  if ( a6 )
  {
    *a6 = v11;
  }
  return v9;
}
