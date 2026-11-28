/*
 * XREFs of ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078490
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012B880 (-_Destroy@-$_Ref_count_obj2@VTransitionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x18028D6F8 (--$_Destroy_range@V-$allocator@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDire.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::~TransitionDef(Microsoft::Diagnostics::TransitionDef *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    goto LABEL_9;
  while ( 1 )
  {
    std::vector<std::wstring_view>::~vector<std::wstring_view>((char *)this + 96);
    v3 = (_QWORD *)*((_QWORD *)this + 9);
    if ( !v3 )
      break;
    v4 = 24 * ((*((_QWORD *)this + 11) - (_QWORD)v3) / 24LL);
    if ( v4 < 0x1000 )
      goto LABEL_4;
    v5 = *(v3 - 1);
    v4 += 39LL;
    if ( (unsigned __int64)v3 - v5 - 8 <= 0x1F )
    {
      v3 = (_QWORD *)*(v3 - 1);
LABEL_4:
      operator delete(v3, (const struct std::nothrow_t *)v4);
      *((_QWORD *)this + 9) = 0LL;
      *((_QWORD *)this + 10) = 0LL;
      *((_QWORD *)this + 11) = 0LL;
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v5, v4);
    __debugbreak();
LABEL_9:
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v2,
      *((_QWORD *)this + 17));
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 16),
      (*((_QWORD *)this + 18) - *((_QWORD *)this + 16)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TransitionDef *)((char *)this + 16));
}
