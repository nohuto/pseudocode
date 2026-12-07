/*
 * XREFs of ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     GreCopyVisRgn
 *     GreIntersectVisRect
 *     GreLockVisRgnSharedOrExclusive
 *     GreValidateVisrgn
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     PushThreadGuardedObject
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = a2;
  XDCOBJ::XDCOBJ(this, a2, a3, a4);
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)this + 5,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 40) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  *(_QWORD *)this = HmgShareLockEx(v4, 1, 0);
  return this;
}
