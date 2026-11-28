/*
 * XREFs of ??1IFilterNode@Diagnostics@Microsoft@@QEAA@XZ @ 0x180144720
 * Callers:
 *     _std::_Construct_in_place_Microsoft::Diagnostics::FilterFunction_ScriptNodeType_&__::_1_::dtor$0 @ 0x1803634D0 (_std--_Construct_in_place_Microsoft--Diagnostics--FilterFunction_ScriptNodeType_-__--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::FilterOperator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____&__::_1_::dtor$0 @ 0x18036354E (_std--_Construct_in_place_Microsoft--Diagnostics--FilterOperator_std--basic_string_wchar_t_std--.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IFilterNode::~IFilterNode(char **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 2);
}
