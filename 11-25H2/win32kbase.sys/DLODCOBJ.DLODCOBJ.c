/*
 * XREFs of ??0DLODCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     PushThreadGuardedObject
 */

DLODCOBJ *__fastcall DLODCOBJ::DLODCOBJ(DLODCOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  DLODCOBJ *result; // rax

  XDCOBJ::XDCOBJ(this, a2, a3, a4);
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)this + 5,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 40) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  result = this;
  *((_WORD *)this + 36) = 256;
  return result;
}
