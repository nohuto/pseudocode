/*
 * XREFs of ??0DCOBJ@@QEAA@XZ
 * Callers:
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this)
{
  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((DCOBJ *)((char *)this + 40));
  return this;
}
