/*
 * XREFs of ??1EPATHOBJGC@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 */

void __fastcall EPATHOBJGC::~EPATHOBJGC(EPATHOBJGC *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    EPATHOBJ::vUnlock(this);
  }
}
