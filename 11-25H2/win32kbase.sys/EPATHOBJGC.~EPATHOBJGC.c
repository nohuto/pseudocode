/*
 * XREFs of ??1EPATHOBJGC@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 */

void __fastcall EPATHOBJGC::~EPATHOBJGC(EPATHOBJGC *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *((_QWORD *)this + 1) )
  {
    EPATHOBJ::vUnlock(this, a2, a3, a4);
  }
}
