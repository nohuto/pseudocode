/*
 * XREFs of ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     GreCreateRectRgnIndirect
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_set_sizeScan(Win32kRS *this, struct REGION_CORE *a2)
{
  __int64 *v2; // rdi
  unsigned int v3; // esi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rdi

  v2 = (__int64 *)unk_1402AEA78;
  v3 = (unsigned int)a2;
  v5 = (unsigned __int64 *)(unk_1402AEA78 + 8LL);
  W32AcquirePushLockSharedEx((PULONG_PTR)(unk_1402AEA78 + 8LL), 2u);
  v6 = *v2;
  (*(void (__fastcall **)(Win32kRS *, _QWORD))(v6 + 232))(this, v3);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v6 + 48), this);
  ExReleasePushLockSharedEx(v5, 2u);
  KeLeaveCriticalRegion();
}
