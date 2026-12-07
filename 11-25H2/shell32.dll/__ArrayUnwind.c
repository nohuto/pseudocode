/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callees:
 *     __current_exception_0
 *     __current_exception_context_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_terminate_0
 */

void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}
