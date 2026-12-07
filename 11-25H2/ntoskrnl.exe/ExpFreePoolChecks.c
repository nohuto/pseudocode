/*
 * XREFs of ExpFreePoolChecks
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreeHeapSpecialPool
 *     ExRemovePoolTag
 * Callees:
 *     ExpCheckForLookaside
 *     ExpCheckForResource
 *     ExpCheckForWorker
 *     KeCheckForTimer
 *     VfPtFreePoolNotification
 */

__int64 __fastcall ExpFreePoolChecks(__int64 *BugCheckParameter3, int a2, ULONG_PTR a3, char a4, __int64 a5)
{
  __int64 result; // rax

  if ( (ExpPoolFlags & 0x207) != 0 )
  {
    if ( (a4 & 0xC0) != 0 && (ExpPoolFlags & 0x200) != 0 )
    {
      ExpCheckForLookaside(BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 1) != 0 )
    {
      KeCheckForTimer((ULONG_PTR)BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 4) != 0 )
    {
      ExpCheckForResource(BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 2) != 0 )
    {
      ExpCheckForWorker((ULONG_PTR)BugCheckParameter3, a3);
    }
  }
  result = (unsigned int)ExpPoolFlags;
  if ( (ExpPoolFlags & 0x10) != 0 )
  {
    return VfPtFreePoolNotification((unsigned __int64)BugCheckParameter3, a2, a3, a5);
  }
  return result;
}
