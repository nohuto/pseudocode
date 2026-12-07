/*
 * XREFs of ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     bDeleteBrush
 *     GreGetBrushColor
 *     GreSetBrushGlobal
 *     GreSetBrushOwner
 * Callees:
 *     ?bSaveAttributes@XEBRUSHOBJ@@IEAAHXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     PushThreadGuardedObject
 */

BRUSHSELOBJ *__fastcall BRUSHSELOBJ::BRUSHSELOBJ(BRUSHSELOBJ *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax

  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  PushThreadGuardedObject(
    (_QWORD *)this + 2,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this + 16) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<BRUSHSELOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v4) = 16;
  v7 = HmgShareLockCheck(a2, v4, v5, v6);
  *(_QWORD *)this = v7;
  if ( v7 && !(unsigned int)XEBRUSHOBJ::bSaveAttributes(this) )
  {
    HmgDecrementShareReferenceCountEx(*(struct _BASEOBJECT **)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
  return this;
}
