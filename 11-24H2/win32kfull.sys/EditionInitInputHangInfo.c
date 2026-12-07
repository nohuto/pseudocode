/*
 * XREFs of EditionInitInputHangInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall EditionInitInputHangInfo(AtomicExecutionCheck *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v2, v1);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)PtiCurrent(v5, v4) + 61) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  result = xxxUpdateInputHangInfo(0LL, 1LL);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return result;
}
