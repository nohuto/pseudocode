/*
 * XREFs of ?EnsureScaleIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?SetMinScale@CInteractionTracker@@AEAAXM@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::EnsureScaleIsGreaterThanOrEqualToMin(CInteractionTracker *this, __int64 a2)
{
  if ( !*((_DWORD *)this + 22) && (*((_BYTE *)this + 596) & 0x10) == 0 )
  {
    (*(void (__fastcall **)(CInteractionTracker *, __int64, _QWORD))(*(_QWORD *)this + 496LL))(this, a2, 0LL);
  }
}
