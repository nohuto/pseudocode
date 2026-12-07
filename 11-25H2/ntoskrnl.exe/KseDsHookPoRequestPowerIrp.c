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
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  char v7; // bl
  int v8; // edi
  unsigned int v9; // ebp

  v7 = a3;
  v8 = (unsigned __int8)a2;
  v9 = guard_dispatch_icall_no_overrides(a1, a2, a3);
  KsepDsEventRequestPowerIrp(*(_QWORD *)(a1 + 8), a1, 0LL, v8, v7, v9);
  if ( a6 )
  {
    *a6 = 0LL;
  }
  return v9;
}
