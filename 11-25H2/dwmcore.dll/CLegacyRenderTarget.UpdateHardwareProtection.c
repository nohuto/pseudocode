/*
 * XREFs of ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callees:
 *     ?HardwareProtectionRequired@CDeviceManager@@QEBA_NU_LUID@@@Z
 *     ?IsHardwareProtected@COverlaySwapChain@@UEBA_NXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::UpdateHardwareProtection(struct _LUID *this)
{
  char v2; // di
  COverlaySwapChain *v3; // rcx
  __int64 (*v4)(void); // rax
  char IsHardwareProtected; // al
  __int64 v6; // rdx

  v2 = CDeviceManager::HardwareProtectionRequired((CDeviceManager *)this, this[4139]);
  v3 = (COverlaySwapChain *)(*(_QWORD *)&this[25] + 24LL);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 56LL);
  if ( (char *)v4 == (char *)COverlaySwapChain::IsHardwareProtected )
  {
    IsHardwareProtected = COverlaySwapChain::IsHardwareProtected(v3);
  }
  else
  {
    IsHardwareProtected = v4();
  }
  if ( v2 != IsHardwareProtected )
  {
    LOBYTE(v6) = v2;
    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)&this[25] + 24LL) + 184LL))(
           *(_QWORD *)&this[25] + 24LL,
           v6) >= 0 )
    {
      LOBYTE(this[4141].HighPart) = v2;
      if ( BYTE2(this[3847].LowPart) )
      {
        HIBYTE(this[3847].LowPart) = 1;
      }
      CTargetDirtyBase<8>::SetFullDirty((__int64)&this[3852]);
    }
  }
}
