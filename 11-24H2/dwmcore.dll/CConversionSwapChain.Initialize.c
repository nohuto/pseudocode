/*
 * XREFs of ?Initialize@CConversionSwapChain@@MEAAJXZ
 * Callers:
 *     ?Create@CConversionSwapChain@@KAJPEAVCD3DDevice@@AEBUDXGI_OUTPUT_DWM_DESC@@PEAUIDXGISwapChainDWM1@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVCLegacySwapChain@@@Z
 * Callees:
 *     ?EnsureTargetBitmap@CConversionSwapChain@@IEAAJXZ
 *     ?Initialize@CLegacySwapChain@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CConversionSwapChain::Initialize(CConversionSwapChain *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  v2 = CLegacySwapChain::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x5Du, 0LL);
  }
  else
  {
    v4 = CConversionSwapChain::EnsureTargetBitmap(this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x5Fu, 0LL);
    }
  }
  return v3;
}
