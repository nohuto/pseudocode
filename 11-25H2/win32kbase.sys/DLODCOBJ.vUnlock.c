/*
 * XREFs of ?vUnlock@DLODCOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@SAXPEAX@Z
 * Callees:
 *     ?vUnlock@XDCOBJ@@QEAAXXZ
 */

void __fastcall DLODCOBJ::vUnlock(DLODCOBJ *this)
{
  if ( *(_QWORD *)this && *((_BYTE *)this + 72) )
  {
    *(_DWORD *)(*(_QWORD *)this + 40LL) &= ~2u;
    *((_BYTE *)this + 72) = 0;
  }
  XDCOBJ::vUnlock((struct OBJECT **)this);
}
