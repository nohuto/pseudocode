/*
 * XREFs of ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreRealizePalette
 *     NtGdiBitBlt
 *     NtGdiMakeObjectUnXferable
 *     NtGdiResizePalette
 *     NtGdiStretchBlt
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this, __int64 a2)
{
  __int64 v4; // r8

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((DCOBJ *)((char *)this + 40));
  XDCOBJ::vLock(this, a2, v4);
  return this;
}
