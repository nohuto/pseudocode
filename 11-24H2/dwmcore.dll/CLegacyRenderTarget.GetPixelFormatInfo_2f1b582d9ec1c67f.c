/*
 * XREFs of ?GetPixelFormatInfo@CLegacyRenderTarget@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CLegacyRenderTarget@@WFA@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     ?GetPixelFormatInfo@COverlaySwapChain@@UEBA?AUPixelFormatInfo@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  void (*v5)(void); // rax

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    v4 = v2 + 32;
    v5 = *(void (**)(void))(*(_QWORD *)(v2 + 32) + 24LL);
    if ( (char *)v5 == (char *)COverlaySwapChain::GetPixelFormatInfo )
    {
      COverlaySwapChain::GetPixelFormatInfo(v4, a2);
    }
    else
    {
      v5();
    }
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 56);
  }
  return a2;
}
