/*
 * XREFs of _KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Snapshot@TextUIThemeManager@KeyboardHosting@@QEAA@XZ
 */

void __fastcall KeyboardHosting::TextUIThemeManager::ReadSnapshotFromRegistry_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    KeyboardHosting::TextUIThemeManager::Snapshot::~Snapshot(*(void ***)(a2 + 64));
  }
}
