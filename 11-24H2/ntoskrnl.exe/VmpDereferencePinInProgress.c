/*
 * XREFs of VmpDereferencePinInProgress
 * Callers:
 *     VmpPinMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     VmpVaRangeCheckPinnedGpaRanges
 */

__int64 __fastcall VmpDereferencePinInProgress(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_QWORD *)(a1 + 64))-- == 1LL )
  {
    return VmpVaRangeCheckPinnedGpaRanges(a1);
  }
  return result;
}
