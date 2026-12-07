/*
 * XREFs of ?RegionCore_set_to_rectls@Win32kRS@@YAHPEAVREGION_CORE@@_KPEBU_RECTL@@@Z
 * Callers:
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_set_to_rectls(
        Win32kRS *this,
        struct REGION_CORE *a2,
        __int64 a3,
        const struct _RECTL *a4)
{
  _QWORD *v4; // rdi
  unsigned __int64 *v8; // rbx
  __int64 v9; // rsi

  v4 = qword_1402ADA58;
  v8 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v9 = *v4;
  LODWORD(v4) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, __int64))(*v4 + 168LL))(this, a2, a3);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v9 + 48), this);
  ExReleasePushLockSharedEx(v8, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
