/*
 * XREFs of ??$_Construct_n@AEBQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@1@Z @ 0x1800EAFFC
 * Callers:
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800EC34C (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?allocate@?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800EAE90 (-allocate@-$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEAAPEAUScenarioDbLooku.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Construct_n<Microsoft::Diagnostics::ScenarioDbLookupPair * const &,Microsoft::Diagnostics::ScenarioDbLookupPair * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        void **a3,
        __int64 *a4)
{
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rbx
  __int64 v11; // rdi

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    v8 = (char *)std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>::allocate((__int64)a1, a2);
    *a1 = v8;
    a1[1] = v8;
    v9 = v8;
    a1[2] = &v8[16 * a2];
    v10 = *a3;
    v11 = *a4;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      *a3,
      v11,
      v8);
    a1[1] = &v9[(v11 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL];
  }
}
