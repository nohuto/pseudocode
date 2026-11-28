/*
 * XREFs of ??$_Uninitialized_move@PEAV?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@YAPEAV?$function@$$A6AXK@Z@0@QEAV10@0PEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18024EF80
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@AEBV21@@Z @ 0x18024EB64 (--$_Emplace_reallocate@AEBV-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$all.c)
 *     ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x18024EDC0 (--$_Emplace_reallocate@V-$function@$$A6AXK@Z@std@@@-$vector@V-$function@$$A6AXK@Z@std@@V-$alloca.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18013CD5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x1801D2348 (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::function<void (unsigned long)> *,std::allocator<std::function<void (unsigned long)>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 64LL )
  {
    std::function<void (unsigned long)>::function<void (unsigned long)>(a3, i);
    a3 += 64LL;
  }
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(a3, a3);
  return a3;
}
