/*
 * XREFs of ??1FilterTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800954FC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180094BF0 (-_Destroy@-$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::~FilterTransition(
        Microsoft::Diagnostics::FilterTransition *this)
{
  __int64 v2; // rcx

  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((_QWORD *)this + 11);
  std::wstring::_Tidy_deallocate((char *)this + 48);
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 3));
    std::_Deallocate<16>(*((_QWORD *)this + 2), (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
