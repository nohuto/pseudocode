/*
 * XREFs of ?RegionCore_get_sizeScanAlloc@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 * Callers:
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32kRS::RegionCore_get_sizeScanAlloc(Win32kRS *this, const struct REGION_CORE *a2)
{
  unsigned __int64 *BaseRustGlobals; // rdi
  struct W32_PUSH_LOCK *v4; // rbx

  BaseRustGlobals = (unsigned __int64 *)GetBaseRustGlobals();
  v4 = (struct W32_PUSH_LOCK *)(BaseRustGlobals + 1);
  W32AcquirePushLockSharedEx(BaseRustGlobals + 1, 2u);
  LODWORD(BaseRustGlobals) = (*(__int64 (__fastcall **)(Win32kRS *))(*BaseRustGlobals + 224))(this);
  W32ReleasePushLockSharedEx(v4, 2u);
  return (unsigned int)BaseRustGlobals;
}
