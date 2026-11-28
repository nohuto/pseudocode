/*
 * XREFs of _std::basic_stringstream_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::str_::_1_::dtor$1 @ 0x180358ED1
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::basic_stringstream_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::str_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(*(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 40));
  }
}
