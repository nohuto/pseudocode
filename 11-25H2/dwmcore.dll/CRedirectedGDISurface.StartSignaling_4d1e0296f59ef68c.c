/*
 * XREFs of ?StartSignaling@CRedirectedGDISurface@@QEAAJPEAXAEBU_LUID@@@Z
 * Callers:
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRedirectedGDISurface::StartSignaling(
        CRedirectedGDISurface *this,
        __int64 a2,
        const struct _LUID *a3)
{
  signed __int32 v6; // ebp
  signed __int32 LastError; // eax

  v6 = 0;
  SetLastError(0);
  if ( !(unsigned int)DwmHLSurfSetSignalOnDirty(*((_QWORD *)this + 3), a2, (__int64)*a3, 1LL) )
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
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180411BE8, 2u, v6, 0x100u, 0LL);
  }
  return (unsigned int)v6;
}
