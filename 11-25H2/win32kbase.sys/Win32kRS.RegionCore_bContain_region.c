/*
 * XREFs of ?RegionCore_bContain_region@Win32kRS@@YAHPEBVREGION_CORE@@0@Z
 * Callers:
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bContain_region(
        Win32kRS *this,
        const struct REGION_CORE *a2,
        const struct REGION_CORE *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v6; // rbx

  v3 = qword_1402AEA78;
  v6 = qword_1402AEA78 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v6, 2u);
  LODWORD(v3) = (*(__int64 (__fastcall **)(Win32kRS *, const struct REGION_CORE *))(*v3 + 56LL))(this, a2);
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
