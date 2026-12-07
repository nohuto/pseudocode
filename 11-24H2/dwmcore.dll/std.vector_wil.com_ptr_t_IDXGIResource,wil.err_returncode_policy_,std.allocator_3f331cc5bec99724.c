/*
 * XREFs of ?_Tidy@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CBindInfo@CGlobalCompositionSurfaceInfo@@QEAA@XZ
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?CleanupDelayUnpin@CD3DDevice@@AEAAXXZ
 *     ?ImmediateUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@@Z
 *     ?PinResources@CD3DDevice@@QEAAJV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@I@Z
 *     ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::_Tidy(__int64 a1)
{
  CDxHandleBitmapRealization **v1; // rbx
  CDxHandleBitmapRealization **v3; // rsi
  CDxHandleBitmapRealization **v4; // rcx

  v1 = *(CDxHandleBitmapRealization ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CDxHandleBitmapRealization ***)(a1 + 8);
    while ( v1 != v3 )
    {
      wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>::~com_ptr_t<IDXGIResource,wil::err_returncode_policy>(v1++);
    }
    v4 = *(CDxHandleBitmapRealization ***)a1;
    if ( ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)v4 - (char *)*(v4 - 1) - 8) > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (CDxHandleBitmapRealization **)*(v4 - 1);
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
