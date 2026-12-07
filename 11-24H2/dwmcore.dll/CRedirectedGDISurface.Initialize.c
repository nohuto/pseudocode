/*
 * XREFs of ?Initialize@CRedirectedGDISurface@@IEAAJXZ
 * Callers:
 *     ?Create@CRedirectedGDISurface@@SAHPEAUHLSURF__@@PEAVCGdiSpriteBitmap@@PEAVCLegacySurfaceManager@@PEAPEAV1@@Z
 * Callees:
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     McTemplateU0xx_EventWriteTransfer
 */

__int64 __fastcall CRedirectedGDISurface::Initialize(CRedirectedGDISurface *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  signed __int32 LastError; // eax
  unsigned __int32 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( (unsigned int)DwmHLSurfOpenCompositorRef(v3) )
  {
    *((_BYTE *)this + 40) = 1;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(v4, (const EVENT_DESCRIPTOR *)"S", *((_QWORD *)this + 4), *((_QWORD *)this + 3));
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError <= 0 )
    {
      v2 = LastError;
      v7 = LastError;
    }
    else
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v7 = v2;
    }
  }
  TranslateDXGIorD3DErrorInContext(v2, 10, &v7);
  return v7;
}
