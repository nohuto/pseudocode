/*
 * XREFs of ?RegionCore_upload@Win32kRS@@YAHPEAVREGION_CORE@@PEBJK@Z
 * Callers:
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_upload(Win32kRS *this, struct REGION_CORE *a2, const int *a3)
{
  _QWORD *v3; // rdi
  unsigned int v6; // ebp
  unsigned __int64 *v7; // rbx
  __int64 v8; // rsi

  v3 = qword_1402ADA58;
  v6 = (unsigned int)a3;
  v7 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v8 = *v3;
  LODWORD(v3) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, _QWORD))(*v3 + 328LL))(this, a2, v6);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v8 + 48), this);
  ExReleasePushLockSharedEx(v7, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
