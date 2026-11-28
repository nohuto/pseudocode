/*
 * XREFs of ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A6E8
 * Callers:
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A674 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x18001A7B4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microso.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 0;
  std::wstring::wstring((char *)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::RegistryKeyFilterDef::`vftable';
  *((_QWORD *)this + 7) = -2147483646LL;
  std::wstring::wstring((char *)this + 64);
  std::wstring::wstring((char *)this + 96);
  *((_DWORD *)this + 32) = 0;
  *((_BYTE *)this + 132) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 18) = std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>();
  *((_BYTE *)this + 160) = 0;
  return this;
}
