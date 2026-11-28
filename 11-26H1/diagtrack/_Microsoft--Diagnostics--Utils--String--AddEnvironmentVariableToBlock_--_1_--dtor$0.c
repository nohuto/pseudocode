/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x18038D359
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1801FC674 (--1-$vector@_WV-$allocator@_W@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<wchar_t>::~vector<wchar_t>(*(__int64 **)(a2 + 128));
  }
  return result;
}
