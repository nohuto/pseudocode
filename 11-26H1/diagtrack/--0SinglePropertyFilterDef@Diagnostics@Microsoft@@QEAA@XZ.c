/*
 * XREFs of ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A7E0
 * Callers:
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A600 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18001A784 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::SinglePropertyFilterDef *__fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 4;
  std::wstring::wstring((char *)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::SinglePropertyFilterDef::`vftable';
  *((_BYTE *)this + 56) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_WORD *)this + 38) = 0;
  *((_BYTE *)this + 78) = 0;
  std::wstring::wstring((char *)this + 80);
  std::wstring::wstring((char *)this + 112);
  std::wstring::wstring((char *)this + 144);
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 25);
  return this;
}
