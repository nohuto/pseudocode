/*
 * XREFs of ??$_Construct_in_place@V?$function@$$A6A_NJ@Z@std@@AEBV12@@std@@YAXAEAV?$function@$$A6A_NJ@Z@0@AEBV10@@Z @ 0x1801E896C
 * Callers:
 *     ??0?$optional@V?$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z @ 0x180072F18 (--0-$optional@V-$function@$$A6A_NJ@Z@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Construct_in_place<std::function<bool (long)>,std::function<bool (long)> const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
}
