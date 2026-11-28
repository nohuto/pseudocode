/*
 * XREFs of NtfsBackgroundBitmapScanWorker @ 0x140299570
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 */

void __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  NtfsScanEntireBitmap(a1, *(_QWORD *)(a1 + 96), 16, 7u);
}
