/*
 * XREFs of DelayLoadFailureHook @ 0x1800F0040
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800C8090 (RaiseException.c)
 *     DelayLoadFailureHookLookup @ 0x1800F00A0 (DelayLoadFailureHookLookup.c)
 */

PVOID __fastcall DelayLoadFailureHook(ULONG_PTR a1, ULONG_PTR a2)
{
  PVOID result; // rax
  ULONG_PTR Arguments[3]; // [rsp+20h] [rbp-18h] BYREF

  result = (PVOID)DelayLoadFailureHookLookup(a1, a2, &g_DllMap);
  if ( !result )
  {
    Arguments[0] = a1;
    Arguments[1] = a2;
    RaiseException(0x505u, 1u, 2u, Arguments);
    return 0LL;
  }
  return result;
}
