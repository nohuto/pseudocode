/*
 * XREFs of ?EnsureCache@CCompositingShaderCache@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Create@CSurfaceShaderComposer@@SAJPEAVCD3DDevice@@PEAPEAV1@@Z
 * Callees:
 *     ??R?$default_delete@VCCompositingShaderCache@@@std@@QEBAXPEAVCCompositingShaderCache@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CCompositingShaderCache::EnsureCache(struct CCompositingShaderCache **a1)
{
  struct CCompositingShaderCache *v1; // rax
  __int64 v3; // rcx
  CCompositingShaderCache *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct CCompositingShaderCache *)g_spCompositingShaderCache;
  if ( g_spCompositingShaderCache )
  {
    goto LABEL_8;
  }
  v1 = (struct CCompositingShaderCache *)MIDL_user_allocate(0x20uLL);
  if ( v1 )
  {
    *((_QWORD *)v1 + 2) = 0LL;
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_QWORD *)v1 + 3) = v1;
  }
  v4 = (CCompositingShaderCache *)g_spCompositingShaderCache;
  g_spCompositingShaderCache = (__int64)v1;
  if ( v4 )
  {
    std::default_delete<CCompositingShaderCache>::operator()(v3, v4);
    v1 = (struct CCompositingShaderCache *)g_spCompositingShaderCache;
  }
  if ( v1 )
  {
LABEL_8:
    *a1 = v1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\compositingshadercache.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
