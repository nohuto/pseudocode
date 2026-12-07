/*
 * XREFs of ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 * Callers:
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_is_rect(Win32kRS *this, const struct REGION_CORE *a2)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  unsigned __int64 *v4; // rbx

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = BaseRustGlobals + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *))(*BaseRustGlobals + 64))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (unsigned int)BaseRustGlobals;
}
