/*
 * XREFs of ?RegionCore_sizeSave@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 * Callers:
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_sizeSave(Win32kRS *this, const struct REGION_CORE *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v4; // rbx

  v2 = qword_1402ADA58;
  v4 = qword_1402ADA58 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  LODWORD(v2) = (*(__int64 (__fastcall **)(Win32kRS *))(*v2 + 288LL))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
