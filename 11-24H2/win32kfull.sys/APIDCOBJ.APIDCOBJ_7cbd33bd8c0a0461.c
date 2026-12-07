/*
 * XREFs of ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     GreCreateHalftonePalette
 *     GreIsDCCurrentPalette
 *     GreRealizeDefaultPalette
 *     GreSpDwmSyncCaptureSurfaceBits
 *     NtGdiExtFloodFill
 *     NtGdiFastPolyPolyline
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

APIDCOBJ *__fastcall APIDCOBJ::APIDCOBJ(APIDCOBJ *this, __int64 a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  DCOBJ::DCOBJ(this, a2, a3);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((APIDCOBJ *)((char *)this + 72));
  v5 = *(_QWORD *)this;
  *((_BYTE *)this + 104) = 1;
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v4);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet(this);
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
