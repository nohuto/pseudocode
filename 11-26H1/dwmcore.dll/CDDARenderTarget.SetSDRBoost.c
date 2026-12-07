/*
 * XREFs of ?SetSDRBoost@CDDARenderTarget@@QEAAXM@Z
 * Callers:
 *     ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 *     ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDARenderTarget::SetSDRBoost(CDDARenderTarget *this, float a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( *((float *)this + 52) != a2 )
  {
    v3 = *((_QWORD *)this + 22);
    *((float *)this + 52) = a2;
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 64);
      *(float *)(v3 + 100) = a2;
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 16) + 160LL))(v4 + 16);
      }
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 608);
  }
}
