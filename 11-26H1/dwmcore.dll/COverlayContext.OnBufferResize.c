/*
 * XREFs of ?OnBufferResize@COverlayContext@@QEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::OnBufferResize(COverlayContext *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+34h] [rbp+Ch]

  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 40LL))(
    *((_QWORD *)this + 7) + 8LL,
    &v4);
  v2 = 0LL;
  v3 = v4 * (unsigned __int64)v5;
  *((_QWORD *)this + 2433) = v3;
  if ( CCommonRegistryData::GameAreaScreenRatio )
  {
    v2 = v3 / (unsigned int)CCommonRegistryData::GameAreaScreenRatio;
  }
  *((_QWORD *)this + 2433) = v2;
}
