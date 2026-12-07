/*
 * XREFs of rimExtractFrameInfoAndAbandonIncompleteFrame
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 */

__int64 __fastcall rimExtractFrameInfoAndAbandonIncompleteFrame(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        PULONG a5,
        ULONG *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _WORD *a10)
{
  unsigned int v10; // r11d

  v10 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 480) + 368LL) & 2) != 0 )
  {
    return (unsigned int)rimExtractParallelFrameInfoAndAbandonIncompleteFrame(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    *a5 = 1;
    *a6 = 1;
    *a7 = 1;
    *a8 = 1;
    *a9 = 0;
    *a10 = 0;
  }
  return v10;
}
