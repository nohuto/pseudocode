/*
 * XREFs of ??$construct@V?$function@$$A6AXXZ@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXXZ@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXXZ@std@@@1@QEAV?$function@$$A6AXXZ@1@$$QEAV31@@Z @ 0x1801FDC30
 * Callers:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x1801FDA10 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@YAPEAV?$function@$$A6AXXZ@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXXZ@std@@@0@@Z @ 0x1801FDBD4 (--$_Uninitialized_move@PEAV-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2@@s.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::function<void (void)>>>::construct<std::function<void (void)>,std::function<void (void)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)(a2 + 56) = 0LL;
  std::_Func_class<void,>::_Reset_move(a2, a3);
}
