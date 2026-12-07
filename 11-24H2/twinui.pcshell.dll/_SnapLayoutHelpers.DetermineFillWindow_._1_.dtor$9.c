/*
 * XREFs of _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1FillCandidate@SnapLayoutHelpers@@QEAA@XZ
 */

void __fastcall SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 264) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 264) &= ~4u;
    SnapLayoutHelpers::FillCandidate::~FillCandidate((__int64 *)(a2 + 128));
  }
}
