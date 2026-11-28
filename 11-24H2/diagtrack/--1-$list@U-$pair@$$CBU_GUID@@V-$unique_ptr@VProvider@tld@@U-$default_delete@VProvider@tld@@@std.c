/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180231FE4
 * Callers:
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::TraceLoggingDynamicRelogger_::_1_::dtor$2 @ 0x18036D276 (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--TraceLoggingDynamicRelogger_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802316F0 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>::~list<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>(
        __int64 *a1)
{
  std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,std::unique_ptr<tld::Provider>>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)0x28);
}
