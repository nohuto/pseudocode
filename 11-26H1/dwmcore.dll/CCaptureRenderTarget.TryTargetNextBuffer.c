/*
 * XREFs of ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callers:
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 * Callees:
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCaptureRenderTarget::TryTargetNextBuffer(CCaptureRenderTarget *this)
{
  unsigned __int32 v2; // ebx
  int NextBufferIndexAvailable; // eax
  signed __int32 RenderTargetForFrameBuffer; // eax

  v2 = 0;
  NextBufferIndexAvailable = CCaptureRenderTarget::GetNextBufferIndexAvailable(this);
  if ( NextBufferIndexAvailable >= 0 )
  {
    *((_DWORD *)this + 660) = NextBufferIndexAvailable;
    if ( !*((_BYTE *)this + 2577) )
    {
      RenderTargetForFrameBuffer = CCaptureRenderTarget::CreateRenderTargetForFrameBuffer(this);
      v2 = RenderTargetForFrameBuffer;
      if ( RenderTargetForFrameBuffer < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTargetForFrameBuffer, 0x5A2u, 0LL);
      }
    }
  }
  return v2;
}
