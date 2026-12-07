/*
 * XREFs of MmGetPageBadStatus
 * Callers:
 *     HalpPmemErrorDeferredHandler
 *     WheaAttemptRowOffline
 *     WheapExecuteRowFailureCheck
 *     WheapPfaMemoryCheck
 *     WheapProcessOfflineList
 * Callees:
 *     MiGetPageInHugePageBadStatus
 *     MiIsPageOnBadList
 *     MiSafeLockPage
 *     MiUnlockPage
 */

__int64 __fastcall MmGetPageBadStatus(_QWORD *a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned __int8 v5; // r8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *a1 >> 12;
  v3 = 48 * v2 - 0x220000000000LL;
  if ( MiSafeLockPage(v2) == 17 )
  {
    v6 = 0;
    return MiGetPageInHugePageBadStatus(v2, 0LL, &v6);
  }
  else
  {
    if ( MiIsPageOnBadList(v3) )
    {
      v1 = -1073740023;
    }
    else if ( (*(_DWORD *)(v3 + 32) & 0x40000000) != 0 )
    {
      v1 = 259;
    }
    MiUnlockPage(v3, v5);
    return v1;
  }
}
