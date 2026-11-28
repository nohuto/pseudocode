/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180168E14
 * Callers:
 *     ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180168D10 (--$_Assign_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Clear_and_reserve_geometric(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8

  v2 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v4 = a1[2] - *a1;
  v5 = v4 >> 1;
  if ( v4 <= 0x7FFFFFFFFFFFFFFFLL - (v4 >> 1) )
  {
    v2 = v4 + v5;
    if ( v4 + v5 < a2 )
      v2 = a2;
  }
  if ( *a1 )
  {
    std::_Deallocate<16>(*a1, v4);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return std::vector<enum gsl::byte>::_Buy_raw(a1, v2);
}
