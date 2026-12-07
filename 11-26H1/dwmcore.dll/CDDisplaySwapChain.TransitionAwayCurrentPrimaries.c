/*
 * XREFs of ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 * Callers:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$destruct_range@V?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@@detail@@YAXPEAV?$com_ptr_t@VCLegacySwapChainBuffer@@Uerr_returncode_policy@wil@@@wil@@0@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?clear@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAAXXZ
 *     ?MarkTransitional@CDDisplaySwapChainBuffer@@QEAAJPEAPEAUIDisplaySurfacePrivate@Core@Display@Devices@Windows@@@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 */

void __fastcall CDDisplaySwapChain::TransitionAwayCurrentPrimaries(CDDisplaySwapChain *this)
{
  CDDisplaySwapChainBuffer **v2; // rbp
  CDDisplaySwapChainBuffer **i; // rdi
  CDDisplaySwapChainBuffer *v4; // rcx
  __int64 *v5; // rdx
  struct Windows::Devices::Display::Core::IDisplaySurfacePrivate *v6; // rax
  __int64 *v7; // rdx
  __int64 *v8; // rcx
  struct Windows::Devices::Display::Core::IDisplaySurfacePrivate *v9; // [rsp+30h] [rbp+8h] BYREF

  CScribbleSwapChain::ReleaseComputeScribbleResources((volatile signed __int32 **)this);
  v2 = (CDDisplaySwapChainBuffer **)*((_QWORD *)this + 59);
  for ( i = (CDDisplaySwapChainBuffer **)*((_QWORD *)this + 58); i != v2; ++i )
  {
    v4 = *i;
    v9 = 0LL;
    CDDisplaySwapChainBuffer::MarkTransitional(v4, &v9);
    v5 = (__int64 *)*((_QWORD *)this + 62);
    if ( v5 == *((__int64 **)this + 63) )
    {
      std::vector<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>(
        (__int64 **)this + 61,
        v5,
        (__int64 *)&v9);
    }
    else
    {
      v6 = v9;
      v9 = 0LL;
      *v5 = (__int64)v6;
      *((_QWORD *)this + 62) += 8LL;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v9);
  }
  v7 = (__int64 *)*((_QWORD *)this + 59);
  v8 = (__int64 *)*((_QWORD *)this + 58);
  if ( v8 != v7 )
  {
    detail::destruct_range<wil::com_ptr_t<CLegacySwapChainBuffer,wil::err_returncode_policy>>(v8, v7);
    *((_QWORD *)this + 59) = *((_QWORD *)this + 58);
  }
  std::vector<CDDisplayCachedScanout>::clear((CDDisplayCachedScanout **)this + 37);
  std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::clear((__int64 *)this + 40);
  *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 746LL) = 1;
}
