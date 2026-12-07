/*
 * XREFs of ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetHRGN@CRegion@@QEAAXQEAUHRGN__@@@Z
 */

__int64 __fastcall CRedirectedGDISurface::GetDirtyRegionFromAccum(
        CRedirectedGDISurface *this,
        struct FastRegion::Internal::CRgnData **a2)
{
  signed __int32 v3; // edi
  signed __int32 LastError; // eax
  HGDIOBJ ho; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  ho = 0LL;
  SetLastError(0);
  if ( !(unsigned int)DwmHLSurfGetDirtyRgn(*((_QWORD *)this + 3), 0LL, 0LL, (__int64)&ho, 0LL, 0LL, 0LL, 0LL, 0LL) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      v3 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180411BF0, 4u, v3, 0xD6u, 0LL);
  }
  if ( ho )
  {
    CRegion::SetHRGN(a2, (HRGN)ho);
    DeleteObject(ho);
  }
  return (unsigned int)v3;
}
