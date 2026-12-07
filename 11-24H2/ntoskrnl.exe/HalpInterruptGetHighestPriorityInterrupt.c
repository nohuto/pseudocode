/*
 * XREFs of HalpInterruptGetHighestPriorityInterrupt
 * Callers:
 *     HalpTimerOnlyClockInterruptPending
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptFindLines
 *     HalpInterruptSetProblemEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptGetHighestPriorityInterrupt(_DWORD *a1)
{
  ULONG_PTR v1; // rbx
  int v3; // eax
  ULONG_PTR *Lines; // rax
  ULONG_PTR BugCheckParameter4; // r8
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+20h] BYREF

  v1 = HalpInterruptController;
  v7 = 0LL;
  v8 = 0;
  LODWORD(v7) = *(_DWORD *)(HalpInterruptController + 256);
  if ( *(_QWORD *)(HalpInterruptController + 184) )
  {
    v3 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16));
    if ( ((v3 - 2) & 0xFFFFFFFD) == 0 )
    {
      return 3221225473LL;
    }
    switch ( v3 )
    {
      case 0:
        KeBugCheckEx(0x5Cu, 0x203uLL, *(int *)(v1 + 240), v1, 0LL);
      case 1:
        Lines = HalpInterruptFindLines((int *)&v7, (__int64)&v8);
        if ( !Lines )
        {
          HalpInterruptSetProblemEx(
            v1,
            18,
            SHIDWORD(v7),
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
            0xFD2u);
          KeBugCheckEx(0x5Cu, 0x203uLL, *(int *)(v1 + 240), v1, BugCheckParameter4);
        }
        *a1 = *(_DWORD *)(56LL * v8 + Lines[5] + 48);
        return 0LL;
      case 3:
        *a1 = 0;
        return 0LL;
    }
  }
  return 3221225659LL;
}
