/*
 * XREFs of ??1_Reallocation_guard@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAA@XZ @ 0x1802CCD20
 * Callers:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1802CCB00 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<wil::FailureInfo>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(152LL * *(_QWORD *)(a1 + 16)));
}
