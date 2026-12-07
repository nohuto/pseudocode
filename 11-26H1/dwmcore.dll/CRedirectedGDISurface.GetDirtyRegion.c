/*
 * XREFs of ?GetDirtyRegion@CRedirectedGDISurface@@QEAAJ_KPEAPEAUHRGN__@@@Z
 * Callers:
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRedirectedGDISurface::GetDirtyRegion(CRedirectedGDISurface *this, __int64 a2, HRGN *a3)
{
  signed __int32 v6; // ebp
  signed __int32 LastError; // eax

  v6 = 0;
  SetLastError(0);
  if ( !(unsigned int)DwmHLSurfGetDirtyRgn(*((_QWORD *)this + 3), a2, (__int64)a3, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      v6 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803C59F8, 4u, v6, 0xBDu, 0LL);
  }
  return (unsigned int)v6;
}
