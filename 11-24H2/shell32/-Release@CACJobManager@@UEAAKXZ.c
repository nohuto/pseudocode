/*
 * XREFs of ?Release@CACJobManager@@UEAAKXZ @ 0x1801D7560
 * Callers:
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801D9A60 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 * Callees:
 *     ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1804B4390 (--_GCACJobManager@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CACJobManager::Release(CACJobManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CACJobManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
