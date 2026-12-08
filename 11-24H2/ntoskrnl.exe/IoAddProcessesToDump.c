/*
 * XREFs of IoAddProcessesToDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddProcesses
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall IoAddProcessesToDump(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  unsigned int v6; // edi
  int v7; // eax

  v3 = (__int64 *)PsActiveProcessHead;
  v6 = 0;
  while ( v3 != &PsActiveProcessHead )
  {
    v7 = MmAddRangeToCrashDump(a1, (unsigned __int64)(v3 - 59), 2112LL);
    if ( v7 < 0
      || (v7 = MmAddRangeToCrashDump(a1, v3[33], 2008LL), v7 < 0)
      || a2 && (v7 = guard_dispatch_icall_no_overrides(a1), v7 < 0) )
    {
      if ( v7 == -1073741789 )
      {
        return 0LL;
      }
      v6 = v7;
    }
    v3 = (__int64 *)*v3;
  }
  return v6;
}
