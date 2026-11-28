/*
 * XREFs of _Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor$0 @ 0x18036F023
 * Callers:
 *     <none>
 * Callees:
 *     ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019D1DC (--1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(*(Microsoft::Diagnostics::ForwarderMap **)(a2 + 48));
  }
}
