/*
 * XREFs of ?RegionCore_bContain_rcl@Win32kRS@@YAHPEBVREGION_CORE@@AEBU_RECTL@@@Z
 * Callers:
 *     ?bContain@RGNCOREOBJ@@QEBA_NAEAU_RECTL@@@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bContain_rcl(
        Win32kRS *this,
        const struct REGION_CORE *a2,
        const struct _RECTL *a3)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  struct W32_PUSH_LOCK *v6; // rbx

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v6 = (struct W32_PUSH_LOCK *)(BaseRustGlobals + 1);
  W32AcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *, const struct REGION_CORE *))(*BaseRustGlobals + 48))(
                               this,
                               a2);
  W32ReleasePushLockSharedEx(v6, 2u);
  return (unsigned int)BaseRustGlobals;
}
