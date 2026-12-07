/*
 * XREFs of ?s_OnIdleAtFrameBegin@CInteractionTracker@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::s_OnIdleAtFrameBegin(_QWORD *a1)
{
  if ( a1[7] && a1[6] )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)a1, 0x3Cu);
  }
  *((_BYTE *)a1 + 596) &= ~0x40u;
  (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  return 0LL;
}
