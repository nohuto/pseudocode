/*
 * XREFs of ??1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180094C40
 * Callers:
 *     ??_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180094C00 (--_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::MarkupDimensionDef::~MarkupDimensionDef(
        Microsoft::Diagnostics::MarkupDimensionDef *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 10));
    std::_Deallocate<16>(
      *((_QWORD *)this + 9),
      (*((_QWORD *)this + 11) - *((_QWORD *)this + 9)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::wstring::_Tidy_deallocate((char *)this + 40);
  std::wstring::_Tidy_deallocate((char *)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IDimensionDef::`vftable';
}
