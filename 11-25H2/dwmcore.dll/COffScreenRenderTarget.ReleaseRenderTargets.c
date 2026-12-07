/*
 * XREFs of ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 * Callers:
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ?EnsureRenderTargets@CMagnifierRenderTarget@@MEAAJXZ
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?ProcessUpdate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET@@@Z
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?ReleaseRenderTargets@CIndirectSwapchainRenderTarget@@EEAAXXZ
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall COffScreenRenderTarget::ReleaseRenderTargets(COffScreenRenderTarget *this)
{
  __int64 v1; // rdi
  char *i; // rbx

  v1 = 0LL;
  for ( i = (char *)this + 2600; (unsigned int)v1 < *((_DWORD *)this + 656); v1 = (unsigned int)(v1 + 1) )
  {
    ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*(_QWORD *)(*(_QWORD *)i + 8 * v1));
  }
  *((_DWORD *)i + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)i, 8u);
}
