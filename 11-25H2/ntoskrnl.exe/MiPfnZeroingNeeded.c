/*
 * XREFs of MiPfnZeroingNeeded
 * Callers:
 *     MiChangePageAttribute
 *     MiCoalesceFreeSmallPages
 *     MiConvertContiguousPages
 *     MiFindLargePageMemory
 *     MiGetSlabPage
 *     MiInitializeMdlOneNodeBatchPages
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiPfnZeroingNeeded(__int64 a1, int a2)
{
  int v2; // ecx
  _BOOL8 result; // rax

  result = 1;
  if ( (*(_QWORD *)(a1 + 16) & 0x3E0LL) == 0 )
  {
    v2 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
    if ( v2 == a2 || ((unsigned __int8)((1 << v2) | (1 << a2)) & (unsigned __int8)byte_140E2DE58) == 0 )
    {
      return 0;
    }
  }
  return result;
}
