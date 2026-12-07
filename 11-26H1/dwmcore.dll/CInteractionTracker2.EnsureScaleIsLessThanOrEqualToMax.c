/*
 * XREFs of ?EnsureScaleIsLessThanOrEqualToMax@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker2@@UEAAXXZ
 *     ?SetMaxScaleInternal@CInteractionTracker2@@AEAAXM@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::EnsureScaleIsLessThanOrEqualToMax(CInteractionTracker2 *this, __int64 a2)
{
  if ( !*((_DWORD *)this + 22) && (*((_BYTE *)this + 828) & 0x20) == 0 )
  {
    (*(void (__fastcall **)(CInteractionTracker2 *, __int64, _QWORD))(*(_QWORD *)this + 496LL))(this, a2, 0LL);
  }
}
