/*
 * XREFs of GrepInitializeNineGridGlobals
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall GrepInitializeNineGridGlobals(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  memset_0((void *)(v1 + 152), 0, 0x200uLL);
  *(_QWORD *)(v1 + 680) = 0LL;
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 664), (PULONG)(v1 + 680), 0x40u);
  return GreInitializePushLock(v1 + 688);
}
