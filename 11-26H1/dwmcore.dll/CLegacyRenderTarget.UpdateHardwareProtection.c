/*
 * XREFs of ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callees:
 *     ?HardwareProtectionRequired@CDeviceManager@@QEBA_NU_LUID@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::UpdateHardwareProtection(struct _LUID *this)
{
  char v2; // di
  __int64 v3; // rdx
  bool v4; // zf

  v2 = CDeviceManager::HardwareProtectionRequired((CDeviceManager *)this, this[4040]);
  if ( v2 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&this[25] + 24LL) + 56LL))(*(_QWORD *)&this[25] + 24LL) )
  {
    LOBYTE(v3) = v2;
    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)&this[25] + 24LL) + 192LL))(
           *(_QWORD *)&this[25] + 24LL,
           v3) >= 0 )
    {
      v4 = BYTE2(this[3802].HighPart) == 0;
      LOBYTE(this[4042].HighPart) = v2;
      if ( !v4 )
      {
        HIBYTE(this[3802].HighPart) = 1;
      }
      CTargetDirtyBase<8>::SetFullDirty((__int64)&this[3805]);
    }
  }
}
