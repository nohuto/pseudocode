/*
 * XREFs of ??1_Reallocation_guard@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032CB98
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18032C604 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 *     _std::vector_Microsoft::Diagnostics::ReadResult_std::allocator_Microsoft::Diagnostics::ReadResult___::_Emplace_reallocate_Microsoft::Diagnostics::ReadResult__::_1_::dtor$0 @ 0x18038B404 (_std--vector_Microsoft--Diagnostics--ReadResult_std--allocator_Microsoft--Diagnostics--ReadResul.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C550 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
      *(Microsoft::Diagnostics::ReadResult **)(a1 + 24),
      *(Microsoft::Diagnostics::ReadResult **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(136LL * *(_QWORD *)(a1 + 16)));
  }
}
