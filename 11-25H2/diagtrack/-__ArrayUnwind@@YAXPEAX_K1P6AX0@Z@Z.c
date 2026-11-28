/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A138
 * Callers:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A0C8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18019D66C (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D6E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 * Callees:
 *     _o_terminate_0 @ 0x18019B334 (_o_terminate_0.c)
 *     __current_exception_0 @ 0x18019B34C (__current_exception_0.c)
 *     __current_exception_context_0 @ 0x18019B358 (__current_exception_context_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
