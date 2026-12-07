/*
 * XREFs of ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 * Callers:
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_set_sizeScan(Win32kRS *this, struct REGION_CORE *a2)
{
  unsigned int v2; // esi
  const struct BaseRustGlobals *BaseRustGlobals; // rdi
  struct W32_PUSH_LOCK *v5; // rbx
  __int64 v6; // rdi

  v2 = (unsigned int)a2;
  BaseRustGlobals = GetBaseRustGlobals();
  v5 = (const struct BaseRustGlobals *)((char *)BaseRustGlobals + 8);
  W32AcquirePushLockSharedEx((PULONG_PTR)BaseRustGlobals + 1, 2u);
  v6 = *(_QWORD *)BaseRustGlobals;
  (*(void (__fastcall **)(Win32kRS *, _QWORD))(v6 + 232))(this, v2);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan(v6 + 48, (__int64)this);
  W32ReleasePushLockSharedEx(v5, 2u);
}
