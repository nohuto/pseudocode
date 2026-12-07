/*
 * XREFs of XEPATHOBJ_vConstructHPATH
 * Callers:
 *     XEPATHOBJ_vConstructHPATHWrap
 * Callees:
 *     ?vLock@EPATHOBJ@@QEAAXPEAUHPATH__@@@Z
 */

void __fastcall XEPATHOBJ_vConstructHPATH(EPATHOBJ *this, struct HPATH__ *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
    *((_DWORD *)this + 28) = 1;
  }
  EPATHOBJ::vLock(this, a2);
}
