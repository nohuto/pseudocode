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
  __int16 v5; // ax
  __int64 result; // rax
  volatile CCHAR v10; // al
  volatile CCHAR v11; // al
  volatile CCHAR v12; // al

  v5 = *(_WORD *)&KeNumberProcessorsGroup0[9];
  if ( (v5 & 0x207) != 0 )
  {
    if ( (a4 & 0xC0) != 0 && (v5 & 0x200) != 0 )
    {
      ExpCheckForLookaside(BugCheckParameter3, a3);
    }
    v10 = KeNumberProcessorsGroup0[9];
    if ( (v10 & 1) != 0 )
    {
      KeCheckForTimer((ULONG_PTR)BugCheckParameter3, a3);
    }
    v11 = KeNumberProcessorsGroup0[9];
    if ( (v11 & 4) != 0 )
    {
      ExpCheckForResource(BugCheckParameter3, a3);
    }
    v12 = KeNumberProcessorsGroup0[9];
    if ( (v12 & 2) != 0 )
    {
      ExpCheckForWorker((ULONG_PTR)BugCheckParameter3, a3);
    }
  }
  LODWORD(result) = *(_DWORD *)&KeNumberProcessorsGroup0[9];
  result = (unsigned int)result;
  if ( (result & 0x10) != 0 )
  {
    return VfPtFreePoolNotification((unsigned __int64)BugCheckParameter3, a2, a3, a5);
  }
  return result;
}
