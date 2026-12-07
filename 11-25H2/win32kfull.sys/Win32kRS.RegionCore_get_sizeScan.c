/*
 * XREFs of ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 * Callers:
 *     GreUpdateSpriteVisRgn
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_get_sizeScan(Win32kRS *this, const struct REGION_CORE *a2)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v4; // rbx

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = BaseRustGlobals + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *))(*BaseRustGlobals + 216))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)BaseRustGlobals;
}
