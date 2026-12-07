/*
 * XREFs of ?RegionCore_numRect@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 * Callers:
 *     ?GetRegionData@CRegion@@UEAAJPEAKPEAUtagRECT@@PEAW4Type@IRegion@@@Z
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_numRect(Win32kRS *this, const struct REGION_CORE *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v4; // rbx

  v2 = qword_1402AEA78;
  v4 = qword_1402AEA78 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  LODWORD(v2) = (*(__int64 (__fastcall **)(Win32kRS *))(*v2 + 280LL))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
