/*
 * XREFs of _Microsoft::Diagnostics::Sha256Hasher::HashData_::_1_::dtor$1 @ 0x18036F3EB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18011754C (--1-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Sha256Hasher::HashData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<enum gsl::byte>::~vector<enum gsl::byte>(*(_QWORD *)(a2 + 88));
  }
  return result;
}
