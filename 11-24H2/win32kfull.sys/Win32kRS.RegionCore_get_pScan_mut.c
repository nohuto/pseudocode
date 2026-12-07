/*
 * XREFs of ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 * Callers:
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?vStrWrite01@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall Win32kRS::RegionCore_get_pScan_mut(Win32kRS *this, struct REGION_CORE *a2)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdi

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = BaseRustGlobals + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  v5 = (*(__int64 (__fastcall **)(Win32kRS *))(*BaseRustGlobals + 248))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (struct SCAN *)v5;
}
