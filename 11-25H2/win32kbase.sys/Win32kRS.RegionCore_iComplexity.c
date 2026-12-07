/*
 * XREFs of ?RegionCore_iComplexity@Win32kRS@@YAJPEBVREGION_CORE@@@Z
 * Callers:
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?IsEmpty@CRegion@@UEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_iComplexity(Win32kRS *this, const struct REGION_CORE *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v4; // rbx

  v2 = qword_1402AEA78;
  v4 = qword_1402AEA78 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  LODWORD(v2) = (*(__int64 (__fastcall **)(Win32kRS *))(*v2 + 72LL))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
