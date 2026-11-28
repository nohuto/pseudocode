/*
 * XREFs of ??1SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095230
 * Callers:
 *     ??_ESinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800951F0 (--_ESinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800951C0 (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::~SinglePropertyFilterDef(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((_QWORD *)this + 25);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((char *)this + 176);
  std::wstring::_Tidy_deallocate((char *)this + 144);
  std::wstring::_Tidy_deallocate((char *)this + 112);
  std::wstring::_Tidy_deallocate((char *)this + 80);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((char *)this + 24);
}
