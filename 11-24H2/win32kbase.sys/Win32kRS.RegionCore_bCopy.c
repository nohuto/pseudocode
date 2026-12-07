/*
 * XREFs of ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 * Callers:
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreCombineRgn
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 */

bool __fastcall Win32kRS::RegionCore_bCopy(Win32kRS *this, struct REGION_CORE *a2, const struct REGION_CORE *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rsi

  v3 = qword_1402ADA58;
  v6 = qword_1402ADA58 + 1;
  W32AcquirePushLockSharedEx(qword_1402ADA58 + 1, 2u);
  v7 = *v3;
  LOBYTE(v3) = (*(__int64 (__fastcall **)(Win32kRS *, struct REGION_CORE *))(*v3 + 96LL))(this, a2);
  RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v7 + 48), this);
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
  return (char)v3;
}
