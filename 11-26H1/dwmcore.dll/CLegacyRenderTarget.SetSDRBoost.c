/*
 * XREFs of ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 * Callers:
 *     ?ProcessCreate@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_CREATE@@@Z
 *     ?ProcessUpdateSDRToHDRMultiplier@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATESDRTOHDRMULTIPLIER@@@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?SetSDRBoost@CDDARenderTarget@@QEAAXM@Z
 *     ?ValidateSDRBoost@@YAMMAEBUPixelFormatInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::SetSDRBoost(enum DXGI_COLOR_SPACE_TYPE *this, float a2)
{
  float v3; // xmm0_4
  CDDARenderTarget *v4; // rcx
  __int64 v5; // rcx

  v3 = ValidateSDRBoost(CCommonRegistryData::m_flSDRBoostOverride, this + 32);
  if ( *((float *)this + 8084) != v3 )
  {
    v4 = (CDDARenderTarget *)*((_QWORD *)this + 26);
    *((float *)this + 8084) = v3;
    if ( v4 )
    {
      CDDARenderTarget::SetSDRBoost(v4, v3);
    }
    v5 = *((_QWORD *)this + 25);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 24) + 176LL))(v5 + 24);
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)(this + 7610));
  }
}
