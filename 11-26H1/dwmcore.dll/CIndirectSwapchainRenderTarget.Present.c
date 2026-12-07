/*
 * XREFs of ?Present@CIndirectSwapchainRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMetadataBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::Present(CIndirectSwapchainRenderTarget *this)
{
  unsigned __int32 v1; // ebx
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  signed __int32 Buffer; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 2435) || *((_BYTE *)this + 2433) || *((_BYTE *)this + 2434) )
  {
    if ( *((_QWORD *)this + 306)
      || (Buffer = CIndirectSwapchainRenderTarget::TryTargetNextBuffer(this), v1 = Buffer, Buffer >= 0) )
    {
      v4 = CIndirectSwapchainRenderTarget::EnsureMetadataBuffer(this);
      v1 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x129u, 0LL);
      }
      else
      {
        v5 = CIndirectSwapchainRenderTarget::ReleaseCurrentBuffer(this);
        v1 = v5;
        if ( v5 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x12Du, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Buffer, 0x126u, 0LL);
    }
  }
  return v1;
}
