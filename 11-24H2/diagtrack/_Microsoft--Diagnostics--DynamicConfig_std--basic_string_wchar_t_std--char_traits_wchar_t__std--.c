/*
 * XREFs of _Microsoft::Diagnostics::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::Get_::_1_::dtor$1 @ 0x18035A24E
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DynamicConfig_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::Get_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~1u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(*(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 120));
  }
}
