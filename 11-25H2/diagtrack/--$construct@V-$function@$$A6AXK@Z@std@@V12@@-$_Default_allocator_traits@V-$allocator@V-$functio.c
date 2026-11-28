/*
 * XREFs of ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x1801FA190
 * Callers:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x1801F9914 (--$_Emplace_reallocate@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$alloca.c)
 *     ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1801F9AF0 (--$_Uninitialized_move@PEAV-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return std::function<void (unsigned long)>::function<void (unsigned long)>(a2, a3);
}
