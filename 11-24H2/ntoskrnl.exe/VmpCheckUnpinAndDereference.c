/*
 * XREFs of VmpCheckUnpinAndDereference
 * Callers:
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     VmpFindNextPinnedPageStateHelper
 *     VmpRefDerefPinnedPages
 */

__int64 __fastcall VmpCheckUnpinAndDereference(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned int v9; // ebx
  __int64 NextPinnedPageStateHelper; // rax

  v9 = 0;
  *a8 = 0;
  if ( VmpFindNextPinnedPageStateHelper(a1, a4, a5, 1) == a4 && VmpFindNextPinnedPageStateHelper(a1, a4, a5, 0) == -1 )
  {
    if ( (a6 & 1) == 0 )
    {
      NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper(a1, a4, a5, 2);
      if ( NextPinnedPageStateHelper == -1 )
      {
        *a8 = 1;
      }
      else if ( NextPinnedPageStateHelper != a4 || VmpFindNextPinnedPageStateHelper(a1, a4, a5, 3) != -1 )
      {
        return (unsigned int)-1073741267;
      }
    }
    VmpRefDerefPinnedPages(a1, a4, a5, a6, a7);
    return v9;
  }
  return (unsigned int)-1073741800;
}
