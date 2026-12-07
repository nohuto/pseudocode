/*
 * XREFs of RtlpHpStackTraceHeapDisable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHeapIsProtected
 *     RtlpHpPerHeapStackTraceCleanup
 */

__int64 __fastcall RtlpHpStackTraceHeapDisable(__int64 a1)
{
  int IsProtected; // eax
  __int64 v2; // rcx
  __int64 v3; // r8

  if ( *(_DWORD *)(a1 + 16) == -571548178 && !(unsigned int)RtlpHeapIsProtected(a1) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFBF);
  }
  IsProtected = RtlpHeapIsProtected(a1);
  RtlpHpPerHeapStackTraceCleanup((_RTL_RUN_ONCE *)(v3 + v2), IsProtected, 1);
  return 0LL;
}
