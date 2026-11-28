/*
 * XREFs of ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800843BC
 * Callers:
 *     ??$_Construct_in_place@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRegistryKeyFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800F6FF4 (--$_Construct_in_place@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRegistryKeyF.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::RegistryKeyFilterDef::`vftable';
  *((_QWORD *)this + 7) = -2147483646LL;
  *((_OWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_OWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_BYTE *)this + 132) = 0;
  *((_DWORD *)this + 34) = 0;
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 18);
  *((_BYTE *)this + 160) = 0;
  return this;
}
