/*
 * XREFs of ?UpdateAlphaMode@CLegacyRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::UpdateAlphaMode(CLegacyRenderTarget *this)
{
  int v1; // edx

  v1 = 1;
  if ( *((_DWORD *)this + 54) <= 1u )
  {
    v1 = 3;
  }
  if ( *((_DWORD *)this + 33) != v1 )
  {
    *((_DWORD *)this + 33) = v1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 152LL))(*((_QWORD *)this + 25) + 24LL);
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30440);
  }
}
