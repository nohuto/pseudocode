/*
 * XREFs of RaidReleaseNvmeIceKeyResources
 * Callers:
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidReleaseNvmeIceKeyResources(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rax
  ULONG_PTR BugCheckParameter4; // r8

  v2 = *(unsigned int *)(a2 + 800);
  if ( (_DWORD)v2 != -1 )
  {
    BugCheckParameter4 = *(_QWORD *)(a1 + 3600) + 64LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 3600) + 80LL) + 72 * v2 + 36)) < 0 )
    {
      KeBugCheckEx(0x176u, 2uLL, 1uLL, a2, BugCheckParameter4);
    }
  }
  return 0LL;
}
