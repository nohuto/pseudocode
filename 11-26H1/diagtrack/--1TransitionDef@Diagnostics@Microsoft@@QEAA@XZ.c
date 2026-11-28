/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E18B0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E18A0 (-_Destroy@-$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x1802C6654 (--$_Destroy_range@V-$allocator@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDire.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v2,
      *((_QWORD *)this + 17));
    std::_Deallocate<16>(
      *((_QWORD *)this + 16),
      (*((_QWORD *)this + 18) - *((_QWORD *)this + 16)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 12);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    std::_Deallocate<16>(v3, 24 * ((*((_QWORD *)this + 11) - v3) / 24));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
