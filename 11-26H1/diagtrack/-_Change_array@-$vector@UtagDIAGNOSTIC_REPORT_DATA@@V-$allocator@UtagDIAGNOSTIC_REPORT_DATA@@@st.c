/*
 * XREFs of ?_Change_array@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAXQEAUtagDIAGNOSTIC_REPORT_DATA@@_K1@Z @ 0x180295B40
 * Callers:
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x18027D93C (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16>(v6, (struct std::nothrow_t *)((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 7 << 7));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8064 * a3;
  result = a2 + 8064 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
