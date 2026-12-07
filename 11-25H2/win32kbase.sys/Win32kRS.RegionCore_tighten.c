/*
 * XREFs of ?RegionCore_tighten@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 * Callers:
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_tighten(Win32kRS *this, struct REGION_CORE *a2)
{
  __int64 *v2; // rdi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdi

  v2 = qword_1402AEA78;
  v4 = qword_1402AEA78 + 1;
  W32AcquirePushLockSharedEx(qword_1402AEA78 + 1, 2u);
  v5 = *v2;
  (*(void (__fastcall **)(Win32kRS *))(v5 + 304))(this);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v5 + 48), this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
}
