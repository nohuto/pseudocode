/*
 * XREFs of ?RegionCore_bContain_region@Win32kRS@@YAHPEBVREGION_CORE@@0@Z
 * Callers:
 *     ?bTightenRao@DC@@QEAAHXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_bContain_region(
        Win32kRS *this,
        const struct REGION_CORE *a2,
        const struct REGION_CORE *a3)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v6; // rbx

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v6 = BaseRustGlobals + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *, const struct REGION_CORE *))(*BaseRustGlobals + 56))(
                               this,
                               a2);
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)BaseRustGlobals;
}
