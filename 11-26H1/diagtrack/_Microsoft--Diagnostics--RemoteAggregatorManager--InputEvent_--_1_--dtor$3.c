/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x180368BF6
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18015EAFC (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 232));
  }
}
