/*
 * XREFs of ?_Change_array@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDifferentialPrivacyField@Diagnostics@Microsoft@@_K1@Z @ 0x1801F8660
 * Callers:
 *     ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802E60A8 (--$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialP.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16>(v6, (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 3)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 56 * a3;
  result = a2 + 56 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
