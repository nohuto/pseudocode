/*
 * XREFs of ??1FilterConst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180112378
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18014E1F0 (-_Destroy@-$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1801124DC (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::~FilterConst(char **this)
{
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(this + 7);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 2);
}
