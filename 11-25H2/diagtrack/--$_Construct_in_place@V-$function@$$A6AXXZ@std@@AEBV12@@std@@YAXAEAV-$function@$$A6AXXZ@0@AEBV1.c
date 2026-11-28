/*
 * XREFs of ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEBV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@AEBV10@@Z @ 0x1801E8960
 * Callers:
 *     ??0?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z @ 0x18015BE4C (--0-$optional@V-$function@$$A6AXXZ@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> const &>(
        __int64 a1,
        __int64 a2)
{
  return std::function<void (void)>::function<void (void)>(a1, a2);
}
