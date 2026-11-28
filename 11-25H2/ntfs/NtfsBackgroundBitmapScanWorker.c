/*
 * XREFs of NtfsBackgroundBitmapScanWorker @ 0x140299490
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 */

void __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  NtfsScanEntireBitmap(a1, *(_QWORD *)(a1 + 96), 16, 7u);
}
