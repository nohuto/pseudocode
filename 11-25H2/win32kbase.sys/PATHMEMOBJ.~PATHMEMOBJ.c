/*
 * XREFs of ??1PATHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreExtCreateRegion
 * Callees:
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall PATHMEMOBJ::~PATHMEMOBJ(PATHMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  EPATHOBJ::vUnlock(this, a2, a3, a4);
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((_QWORD *)this + 10);
    *((_DWORD *)this + 28) = 0;
  }
}
