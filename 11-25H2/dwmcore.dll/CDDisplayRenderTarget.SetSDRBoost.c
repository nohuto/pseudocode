/*
 * XREFs of ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 * Callers:
 *     ?ProcessCreate@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_CREATE@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?SetSDRBoost@CDDARenderTarget@@QEAAXM@Z
 *     ?SetSDRBoost@CDDisplaySwapChain@@UEAAXM@Z
 *     ?ValidateSDRBoost@@YAMMAEBUPixelFormatInfo@@@Z
 */

void __fastcall CDDisplayRenderTarget::SetSDRBoost(CDDisplayRenderTarget *this, float a2)
{
  float v3; // xmm0_4
  CDDARenderTarget *v4; // rcx
  __int64 v5; // rcx

  v3 = ValidateSDRBoost(CCommonRegistryData::m_flSDRBoostOverride, (enum DXGI_COLOR_SPACE_TYPE *)this + 32);
  if ( *((float *)this + 8282) != v3 )
  {
    v4 = (CDDARenderTarget *)*((_QWORD *)this + 27);
    *((float *)this + 8282) = v3;
    if ( v4 )
    {
      CDDARenderTarget::SetSDRBoost(v4, v3);
    }
    v5 = *((_QWORD *)this + 26);
    if ( v5 )
    {
      CDDisplaySwapChain::SetSDRBoost((CDDisplaySwapChain *)(v5 + 24), *((float *)this + 8282));
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30824);
  }
}
