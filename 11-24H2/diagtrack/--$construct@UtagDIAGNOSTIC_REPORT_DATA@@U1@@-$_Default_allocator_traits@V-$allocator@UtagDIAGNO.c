/*
 * XREFs of ??$construct@UtagDIAGNOSTIC_REPORT_DATA@@U1@@?$_Default_allocator_traits@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@SAXAEAV?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@1@QEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU3@@Z @ 0x18023A41C
 * Callers:
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x180239ABC (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Default_allocator_traits<std::allocator<tagDIAGNOSTIC_REPORT_DATA>>::construct<tagDIAGNOSTIC_REPORT_DATA,tagDIAGNOSTIC_REPORT_DATA>(
        __int64 a1,
        void *a2,
        const void *a3)
{
  return memcpy_0(a2, a3, 0x1F80uLL);
}
