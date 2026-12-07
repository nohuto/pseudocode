/*
 * XREFs of ?SetVisualTree@CRenderTarget@@IEAAXPEAVCVisualTree@@@Z
 * Callers:
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?ProcessSetDesktopTree@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETDESKTOPTREE@@@Z
 *     ?ProcessSetDesktopTree@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETDESKTOPTREE@@@Z
 *     ?ProcessSetDesktopTree@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_SETDESKTOPTREE@@@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisual@@@Z
 *     ?ReleaseVisualTree@CRenderTarget@@IEAAXXZ
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTarget::SetVisualTree(CResource **this, struct CVisualTree *a2)
{
  CResource *v4; // rsi
  CResource *v5; // rdi

  if ( a2 != this[14] )
  {
    CRenderTarget::ReleaseVisualTree((CRenderTarget *)this);
    v4 = this[14];
    this[14] = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(CResource *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = this[14];
    if ( v5 )
    {
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)v5 + 306,
                   (__int64)(*((_QWORD *)v5 + 307) - *((_QWORD *)v5 + 306)) >> 3) = (unsigned __int64)(this + 11) & -(__int64)(this != 0LL);
      *((_BYTE *)v5 + 2628) = 1;
      wil::com_ptr_t<CVisual,wil::err_returncode_policy>::operator=(this + 13, *((CResource **)this[14] + 9));
    }
    (*((void (__fastcall **)(CResource **, _QWORD, _QWORD))*this + 10))(this, 0LL, 0LL);
    (*((void (__fastcall **)(char *))this[12] + 6))((char *)this + 96);
  }
}
