/*
 * XREFs of ReleaseVaRangeCb
 * Callers:
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 */

__int64 __fastcall ReleaseVaRangeCb(__int64 a1)
{
  *(_DWORD *)(a1 + 64) &= ~0x4000u;
  return VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)(a1 - 8));
}
