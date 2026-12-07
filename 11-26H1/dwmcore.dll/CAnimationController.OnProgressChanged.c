/*
 * XREFs of ?OnProgressChanged@CAnimationController@@QEAAXXZ
 * Callers:
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationController::OnProgressChanged(CAnimationController *this)
{
  CComposition *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 1u);
  }
  v2 = g_pComposition;
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 856LL) + 417LL) = 1;
  v3 = *((_QWORD *)v2 + 115);
  if ( v3 == *((_QWORD *)v2 + 116) )
  {
    v4 = 1LL;
    if ( v3 != -1 )
    {
      v4 = v3 + 1;
    }
    if ( v4 != v3 )
    {
      ScheduleCompositionPass(0, 8u);
    }
  }
  if ( *((_QWORD *)this + 6) )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 1u);
  }
  (*(void (__fastcall **)(CAnimationController *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
}
