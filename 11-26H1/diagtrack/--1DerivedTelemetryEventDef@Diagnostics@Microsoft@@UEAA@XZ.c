/*
 * XREFs of ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CD198
 * Callers:
 *     ??_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CD320 (--_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802B25A8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UVal.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::~DerivedTelemetryEventDef(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this)
{
  __int64 v2; // rcx

  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>((void **)this + 37);
  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v2, *((_QWORD *)this + 35));
    std::_Deallocate<16>(
      *((void **)this + 34),
      (struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 36) - *((_QWORD *)this + 34)) >> 3)));
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 224);
  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>((void **)this + 26);
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::~IScenarioTelemetryEventDef(this);
}
