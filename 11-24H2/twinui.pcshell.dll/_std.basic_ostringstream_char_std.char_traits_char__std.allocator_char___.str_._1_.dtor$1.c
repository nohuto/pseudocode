/*
 * XREFs of _std::basic_ostringstream_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 */

void __fastcall std::basic_ostringstream_char_std::char_traits_char__std::allocator_char___::str_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::string::~string(*(_QWORD *)(a2 + 40));
  }
}
