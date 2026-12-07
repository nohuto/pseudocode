/*
 * XREFs of ??1CDspApoProcessingPassLock@@UEAA@XZ
 * Callers:
 *     ??_GCDspApoProcessingPassLock@@UEAAPEAXI@Z
 * Callees:
 *     ?ReleaseProcessingPassLock@CDspApo@@QEAAXXZ
 */

void __fastcall CDspApoProcessingPassLock::~CDspApoProcessingPassLock(
        CDspApo **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *this = (CDspApo *)&CDspApoProcessingPassLock::`vftable';
  CDspApo::ReleaseProcessingPassLock(this[2], a2, a3, a4);
  *((_DWORD *)this + 3) = -1073741823;
}
