/*
 * XREFs of ?RegionCore_iReduce@Win32kRS@@YAJPEAVREGION_CORE@@PEBV2@@Z
 * Callers:
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_iReduce(Win32kRS *this, struct REGION_CORE *a2, const struct REGION_CORE *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rsi

  v3 = qword_1402AEA78;
  v6 = qword_1402AEA78 + 1;
  W32AcquirePushLockSharedEx(qword_1402AEA78 + 1, 2u);
  v7 = *v3;
  LODWORD(v3) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *))(*v3 + 272LL))(this, a2);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v7 + 48), this);
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
