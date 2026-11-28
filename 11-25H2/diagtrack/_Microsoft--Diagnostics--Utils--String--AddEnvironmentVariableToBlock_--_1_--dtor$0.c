/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x18037CDD8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x180199D98 (--1-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<wchar_t>::~vector<wchar_t>(*(_QWORD *)(a2 + 128));
  }
}
