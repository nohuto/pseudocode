/*
 * XREFs of GrepInitializeNineGridGlobals
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall GrepInitializeNineGridGlobals(int a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  memset_0((void *)(v2 + 152), 0, 0x200uLL);
  *(_QWORD *)(v2 + 680) = 0LL;
  RtlInitializeBitMap((PRTL_BITMAP)(v2 + 664), (PULONG)(v2 + 680), 0x40u);
  return GreInitializePushLock(v2 + 688);
}
