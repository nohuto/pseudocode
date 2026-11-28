/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x18015E0D0
 * Callers:
 *     _std::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair___::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair____::_1_::dtor$1 @ 0x18036B49D (_std--unordered_set_Microsoft--Diagnostics--ScenarioDbLookupPair_std--hash_Microsoft--Diagnostic.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$6 @ 0x180383AD4 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::list<ProcessKey>::~list<ProcessKey>(_QWORD *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **(_QWORD **)(*a1 + 8LL) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_Deallocate<16>(v3, 32LL);
      v3 = v4;
    }
    while ( v4 );
  }
  return std::_Deallocate<16>(*a1, 32LL);
}
