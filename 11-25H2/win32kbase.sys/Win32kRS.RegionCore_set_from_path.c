/*
 * XREFs of ?RegionCore_set_from_path@Win32kRS@@YAHPEAVREGION_CORE@@AEAVEPATHOBJ@@KPEBU_RECTL@@@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_set_from_path(
        Win32kRS *this,
        struct REGION_CORE *a2,
        struct EPATHOBJ *a3,
        __int64 a4)
{
  _QWORD *v4; // rdi
  unsigned int v8; // r14d
  unsigned __int64 *v9; // rbx
  __int64 v10; // rsi

  v4 = qword_1402AEA78;
  v8 = (unsigned int)a3;
  v9 = qword_1402AEA78 + 1;
  W32AcquirePushLockSharedEx(qword_1402AEA78 + 1, 2u);
  v10 = *v4;
  LODWORD(v4) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, _QWORD, __int64))(*v4 + 200LL))(
                  this,
                  a2,
                  v8,
                  a4);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v10 + 48), this);
  ExReleasePushLockSharedEx(v9, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
