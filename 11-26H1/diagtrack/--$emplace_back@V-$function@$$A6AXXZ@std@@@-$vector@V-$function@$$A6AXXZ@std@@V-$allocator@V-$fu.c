/*
 * XREFs of ??$emplace_back@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAAEAV?$function@$$A6AXXZ@1@$$QEAV21@@Z @ 0x1802520A4
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013C934 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x18013B348 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18013C0D8 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::function<void (void)>>::emplace_back<std::function<void (void)>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rcx

  if ( a1[1] == a1[2] )
    return std::vector<std::function<void (void)>>::_Emplace_reallocate<std::function<void (void)>>(a1, a1[1], a2);
  std::function<void (void)>::function<void (void)>(a1[1]);
  v3 = a1[1];
  a1[1] = v3 + 64;
  return v3;
}
