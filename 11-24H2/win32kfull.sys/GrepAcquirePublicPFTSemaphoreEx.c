/*
 * XREFs of GrepAcquirePublicPFTSemaphoreEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 */

__int64 __fastcall GrepAcquirePublicPFTSemaphoreEx(int a1, int a2)
{
  __int64 result; // rax

  result = W32GetSessionState(a1, a2);
  if ( *(_QWORD *)(*(_QWORD *)(result + 96) + 20344LL) )
  {
    return GreAcquireSemaphore<17,>(*(_QWORD *)(result + 96) + 4872LL);
  }
  return result;
}
