/*
 * XREFs of ?RegionCore_bExpand@Win32kRS@@YAHPEAVREGION_CORE@@K@Z
 * Callers:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bExpand(Win32kRS *this, struct REGION_CORE *a2)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebp
  unsigned __int64 *v5; // rbx
  __int64 v6; // rsi

  v2 = qword_1402ADA58;
  v3 = (unsigned int)a2;
  v5 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v6 = *v2;
  LODWORD(v2) = (*(__int64 (__fastcall **)(Win32kRS *, _QWORD))(*v2 + 104LL))(this, v3);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v6 + 48), this);
  ExReleasePushLockSharedEx(v5, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
