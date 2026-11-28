/*
 * XREFs of ?_Change_array@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800C45DC
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C448C (--$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUSc.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  char *v11; // r8
  char *v12; // rcx

  v6 = *(char **)a1;
  if ( v6 )
  {
    v9 = 24 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 24LL);
    if ( v9 >= 0x1000 )
    {
      v11 = (char *)*((_QWORD *)v6 - 1);
      v9 += 39LL;
      v12 = (char *)(v6 - v11);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v9);
        __debugbreak();
        JUMPOUT(0x1800C4696LL);
      }
      v6 = v11;
    }
    operator delete(v6, (const struct std::nothrow_t *)v9);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
