/*
 * XREFs of ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 * Callers:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCDDisplaySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAXPEAVCDDisplayCachedScanout@@QEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?MarkTransitional@CDDisplaySwapChainBuffer@@QEAAJPEAPEAUIDisplaySurfacePrivate@Core@Display@Devices@Windows@@@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CDDisplaySwapChain::TransitionAwayCurrentPrimaries(CDDisplaySwapChain *this)
{
  CDDisplaySwapChainBuffer **v2; // rsi
  CDDisplaySwapChainBuffer **i; // rdi
  CDDisplaySwapChainBuffer *v4; // rcx
  __int64 *v5; // rdx
  struct Windows::Devices::Display::Core::IDisplaySurfacePrivate *v6; // rax
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  CDDisplayCachedScanout *v9; // rcx
  CDDisplayCachedScanout *v10; // rdx
  struct Windows::Devices::Display::Core::IDisplaySurfacePrivate *v11; // [rsp+30h] [rbp+8h] BYREF

  CScribbleSwapChain::ReleaseComputeScribbleResources((CDxHandleBitmapRealization **)this);
  v2 = (CDDisplaySwapChainBuffer **)*((_QWORD *)this + 59);
  for ( i = (CDDisplaySwapChainBuffer **)*((_QWORD *)this + 58); i != v2; ++i )
  {
    v4 = *i;
    v11 = 0LL;
    CDDisplaySwapChainBuffer::MarkTransitional(v4, &v11);
    v5 = (__int64 *)*((_QWORD *)this + 62);
    if ( v5 == *((__int64 **)this + 63) )
    {
      std::vector<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>(
        (__int64 **)this + 61,
        v5,
        (__int64 *)&v11);
    }
    else
    {
      v6 = v11;
      v11 = 0LL;
      *v5 = (__int64)v6;
      *((_QWORD *)this + 62) += 8LL;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v11);
  }
  v7 = (__int64 *)*((_QWORD *)this + 58);
  v8 = (__int64 *)*((_QWORD *)this + 59);
  if ( v7 != v8 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CDDisplaySwapChainBuffer,wil::err_returncode_policy>>>(v7, v8);
    *((_QWORD *)this + 59) = *((_QWORD *)this + 58);
  }
  v9 = (CDDisplayCachedScanout *)*((_QWORD *)this + 37);
  v10 = (CDDisplayCachedScanout *)*((_QWORD *)this + 38);
  if ( v9 != v10 )
  {
    std::_Destroy_range<std::allocator<CDDisplayCachedScanout>>(v9, v10);
    *((_QWORD *)this + 38) = *((_QWORD *)this + 37);
  }
  std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::clear((_QWORD ***)this + 40);
  *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 746LL) = 1;
}
