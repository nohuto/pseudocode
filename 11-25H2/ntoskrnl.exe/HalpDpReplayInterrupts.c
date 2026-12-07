/*
 * XREFs of HalpDpReplayInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpDpReplayInterrupts(__int64 a1)
{
  int v1; // r8d

  if ( !*(_QWORD *)(HalpInterruptController + 160) )
  {
    v1 = -1073741637;
LABEL_5:
    HalpInterruptSetProblemEx(
      HalpInterruptController,
      28,
      v1,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
      0x362u);
    return (unsigned int)v1;
  }
  v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), a1);
  if ( v1 < 0 )
  {
    goto LABEL_5;
  }
  return (unsigned int)v1;
}
