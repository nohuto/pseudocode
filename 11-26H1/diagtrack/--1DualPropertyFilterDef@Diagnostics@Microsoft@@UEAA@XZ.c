/*
 * XREFs of ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095290
 * Callers:
 *     ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180095180 (--_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((char *)this + 312);
  std::wstring::_Tidy_deallocate((char *)this + 280);
  std::wstring::_Tidy_deallocate((char *)this + 248);
  std::wstring::_Tidy_deallocate((char *)this + 216);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((char *)this + 168);
  std::wstring::_Tidy_deallocate((char *)this + 136);
  std::wstring::_Tidy_deallocate((char *)this + 104);
  std::wstring::_Tidy_deallocate((char *)this + 72);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((char *)this + 24);
}
