/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x18036B356
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x180178254 (--1-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<unsigned short const *>::~vector<unsigned short const *>(*(__int64 **)(a2 + 64));
  }
  return result;
}
