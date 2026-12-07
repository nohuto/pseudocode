/*
 * XREFs of MiSearchChannelTable
 * Callers:
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAcquirePageListLock
 *     MiCoalesceFreeSmallPages
 *     MiFindSuitableLookasideReplacement
 *     MiGetPfnChannel
 *     MiInsertSecondaryListStandbyPage
 *     MiPageToChannel
 *     MiPfnToStandbyLookaside
 *     MiReplaceStandbyLookaside
 *     MiRestrictRangeToNode
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUnlinkStandbyPage
 *     MiWriteStandbyLookasideEntry
 *     MxPageAlwaysHot
 * Callees:
 *     KeBugCheckEx
 */

_QWORD *__fastcall MiSearchChannelTable(ULONG_PTR BugCheckParameter2)
{
  _QWORD *result; // rax
  int v3; // r9d
  int v4; // r10d
  int v5; // eax
  _QWORD *v6; // rcx

  if ( (unsigned __int8)byte_140E2DD4A > (unsigned int)(unsigned __int8)byte_140E2DD4B
    || (result = (char *)qword_140E2DDA8 + 16 * (unsigned __int8)byte_140E2DD4A, BugCheckParameter2 < *result)
    || byte_140E2DD4A != byte_140E2DD4B && BugCheckParameter2 >= result[2] )
  {
    v3 = 0;
    v4 = (unsigned __int8)byte_140E2DD4B;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v4 < v3 )
        {
          KeBugCheckEx(0x1Au, 0x5181uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v5 = (v3 + v4) >> 1;
        v6 = (char *)qword_140E2DDA8 + 16 * v5;
        if ( BugCheckParameter2 >= *v6 )
        {
          break;
        }
        if ( !v5 )
        {
          KeBugCheckEx(0x1Au, 0x5181uLL, BugCheckParameter2, (ULONG_PTR)v6, 0LL);
        }
        v4 = v5 - 1;
      }
      if ( v5 == (unsigned __int8)byte_140E2DD4B || BugCheckParameter2 < v6[2] )
      {
        break;
      }
      v3 = v5 + 1;
    }
    byte_140E2DD4A = (v3 + v4) >> 1;
    return (char *)qword_140E2DDA8 + 16 * v5;
  }
  return result;
}
