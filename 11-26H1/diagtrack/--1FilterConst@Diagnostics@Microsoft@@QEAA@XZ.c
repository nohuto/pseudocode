/*
 * XREFs of ??1FilterConst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800955C4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180094DF0 (-_Destroy@-$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180096F48 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::~FilterConst(Microsoft::Diagnostics::FilterConst *this)
{
  __int64 v2; // rcx

  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((char *)this + 56);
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
