/*
 * XREFs of ?EnableComputeScribble@CScribbleSwapChain@@UEAAJPEAVIMonitorTarget@@@Z
 * Callers:
 *     ?EnableComputeScribble@CDDisplaySwapChain@@UEAAJPEAVIMonitorTarget@@@Z
 * Callees:
 *     ?Create@CComputeScribbleRenderer@@SAJPEAVIMonitorTarget@@PEAPEAV1@@Z
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScribbleSwapChain::EnableComputeScribble(
        CScribbleSwapChain *this,
        __int64 (__fastcall ***a2)(struct IMonitorTarget *, GUID *, struct IOverlayMonitorTarget **))
{
  char *v2; // rsi
  __int64 v5; // r14
  unsigned int i; // ebx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this - 232;
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 29) + 40LL))((char *)this - 232);
  if ( *(_DWORD *)(v5 + 1112) )
  {
    v10 = -2003304307;
    v11 = 29LL;
  }
  else
  {
    for ( i = 0; i < (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v2 + 88LL))(v2); ++i )
    {
      v7 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v2 + 208LL))(v2, i);
      if ( !v7 )
      {
        return 2291674884LL;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 192LL))(v7, v5);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          36LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\scribbleswapchain.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
    if ( *((_QWORD *)this + 1) )
    {
      return 0LL;
    }
    wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 1);
    v10 = CComputeScribbleRenderer::Create(a2, (struct CComputeScribbleRenderer **)this + 1);
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    v11 = 48LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\scribbleswapchain.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
