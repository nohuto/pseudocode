/*
 * XREFs of _Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor$0 @ 0x18035AA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015B8A0 (--1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(*(char ***)(a2 + 48));
  }
}
