/*
 * XREFs of ?RegionCore_upload_for_floodfill@Win32kRS@@YAJPEAVREGION_CORE@@PEBJKPEAJK@Z
 * Callers:
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_upload_for_floodfill(
        Win32kRS *this,
        struct REGION_CORE *a2,
        const int *a3,
        __int64 a4,
        int *a5)
{
  _QWORD *v5; // rdi
  unsigned int v9; // r14d
  unsigned __int64 *v10; // rbx
  __int64 v11; // rsi

  v5 = qword_1402ADA58;
  v9 = (unsigned int)a3;
  v10 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v11 = *v5;
  LODWORD(v5) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, _QWORD, __int64, _DWORD))(*v5 + 336LL))(
                  this,
                  a2,
                  v9,
                  a4,
                  (_DWORD)a5);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v11 + 48), this);
  ExReleasePushLockSharedEx(v10, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
