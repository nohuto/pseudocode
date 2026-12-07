/*
 * XREFs of VfDifCaptureIoCallbacks
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     VfTargetReplaceIoCallbacks
 * Callees:
 *     MmIsDriverVerifying
 *     VfTargetDriversGetNode
 *     VfUtilDbgPrint
 *     ViDifCaptureIoCallbacks
 *     ViDifCheckCallbackInterception
 */

char __fastcall VfDifCaptureIoCallbacks(__int64 a1)
{
  unsigned __int64 v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !VfDifRunningWithoutReboot && !MmIsDriverVerifying((struct _DRIVER_OBJECT *)a1)
    || !ViDifCheckCallbackInterception(a1) )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
  {
    v4 = *(_OWORD *)(a1 + 56);
    VfUtilDbgPrint(
      (int)"Driver Verifier: No checking on IO callbacks because                          load address of %wZ is unexpected.\n",
      &v4);
    return 0;
  }
  if ( !VfTargetDriversGetNode(v3) )
  {
    return 0;
  }
  ViDifCaptureIoCallbacks(a1);
  return 1;
}
