/*
 * XREFs of ?GetPresentStatistics@CRemoteAppRenderTarget@@UEBAJPEAUDXGI_FRAME_STATISTICS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentStatistics@CCompSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRemoteAppRenderTarget::GetPresentStatistics(
        CRemoteAppRenderTarget *this,
        struct DXGI_FRAME_STATISTICS *a2)
{
  CCompSwapChain *v2; // rcx
  unsigned int v3; // ebx

  if ( *(_DWORD *)(*((_QWORD *)this - 18) + 6304LL) == 7 && (v2 = (CCompSwapChain *)*((_QWORD *)this + 1)) != 0LL )
  {
    return (unsigned int)CCompSwapChain::GetPresentStatistics(v2, a2);
  }
  else
  {
    v3 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x113u, 0LL);
  }
  return v3;
}
