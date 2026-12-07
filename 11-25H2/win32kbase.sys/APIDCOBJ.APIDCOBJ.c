/*
 * XREFs of ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreGetClipBox
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreIntersectClipRect
 *     GreRestoreDC
 *     GreSelectBitmap
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSetLayout
 *     GreSetMagicColors
 *     NtGdiCreateMetafileDC
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 *     ReleaseCacheDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

APIDCOBJ *__fastcall APIDCOBJ::APIDCOBJ(APIDCOBJ *this, HDC a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  XDCOBJ::XDCOBJ(this, (__int64)a2, a3, a4);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)this + 40);
  XDCOBJ::vLock(this, a2);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>((unsigned __int64)this + 72);
  v9 = *(_QWORD *)this;
  *((_BYTE *)this + 104) = 1;
  if ( v9 )
  {
    if ( *(_WORD *)(v9 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v8);
    }
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((struct OBJECT **)this);
      *(_QWORD *)this = 0LL;
    }
  }
  return this;
}
