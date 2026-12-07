/*
 * XREFs of ?RustOnZeroSizedScanCallback@@YAXXZ
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     <none>
 */

void RustOnZeroSizedScanCallback(void)
{
  __int64 v0; // [rsp+40h] [rbp-18h]

  LODWORD(v0) = 0;
  DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, 0LL, 0LL, 0LL, 0LL, 0LL, v0);
}
