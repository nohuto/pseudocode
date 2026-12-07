/*
 * XREFs of ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 * Callers:
 *     ?bRectl@RGNCOREOBJ@@QEBA_NXZ
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_is_rect(Win32kRS *this, const struct REGION_CORE *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v4; // rbx

  v2 = qword_1402AEA78;
  v4 = qword_1402AEA78 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  LODWORD(v2) = (*(__int64 (__fastcall **)(Win32kRS *))(*v2 + 64LL))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
