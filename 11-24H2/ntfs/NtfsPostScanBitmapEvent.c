/*
 * XREFs of NtfsPostScanBitmapEvent @ 0x140281A40
 * Callers:
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostScanBitmapEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD *PoolWithTag; // rax
  void *v10; // rcx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10uLL, 0x4253744Eu);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = a2;
    PoolWithTag[1] = a3;
    PoolWithTag[2] = a4;
    PoolWithTag[3] = a5;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), (unsigned int)NtfsScanBitmapEventWorker, (_DWORD)PoolWithTag, 31);
    v10 = 0LL;
  }
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
}
