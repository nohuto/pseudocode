/*
 * XREFs of ?RegionCore_subtract@Win32kRS@@YAHPEAVREGION_CORE@@PEBU_RECTL@@1_K@Z
 * Callers:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_subtract(
        Win32kRS *this,
        struct REGION_CORE *a2,
        const struct _RECTL *a3,
        const struct _RECTL *a4)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v9; // rbx
  unsigned __int64 v10; // rsi

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v9 = BaseRustGlobals + 1;
  W32AcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  v10 = *BaseRustGlobals;
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *, const struct _RECTL *, const struct _RECTL *))(*BaseRustGlobals + 208))(
                               this,
                               a2,
                               a3,
                               a4);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan(v10 + 48, (__int64)this);
  ExReleasePushLockSharedEx(v9, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)BaseRustGlobals;
}
