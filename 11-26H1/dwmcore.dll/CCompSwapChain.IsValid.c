/*
 * XREFs of ?IsValid@CCompSwapChain@@UEBAJXZ
 * Callers:
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompSwapChain::IsValid(CCompSwapChain *this)
{
  if ( *((_QWORD *)this + 10) )
  {
    return *(_DWORD *)(*((_QWORD *)this + 7) + 1124LL) != 0 ? 0x8898008D : 0;
  }
  else
  {
    return 2291662989LL;
  }
}
