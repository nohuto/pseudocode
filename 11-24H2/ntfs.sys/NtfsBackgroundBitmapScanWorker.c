/*
 * XREFs of NtfsBackgroundBitmapScanWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScanEntireBitmap
 */

void __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  NtfsScanEntireBitmap((__int64 **)a1, *(_QWORD *)(a1 + 96), 16, 7);
}
