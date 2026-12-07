/*
 * XREFs of ?RegionCore_vScale@Win32kRS@@YAXPEAVREGION_CORE@@VPOINTFL@@@Z
 * Callers:
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_vScale(const struct REGION_CORE *a1, __int64 a2)
{
  __int64 *v2; // rdi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rdi

  v2 = qword_1402ADA58;
  v5 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v6 = *v2;
  (*(void (__fastcall **)(const struct REGION_CORE *, __int64))(v6 + 320))(a1, a2);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v6 + 48), a1);
  ExReleasePushLockSharedEx(v5, 2u);
  KeLeaveCriticalRegion();
}
