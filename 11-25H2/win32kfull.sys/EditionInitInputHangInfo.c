/*
 * XREFs of EditionInitInputHangInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 EditionInitInputHangInfo()
{
  __int64 result; // rax
  _BYTE v1[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v2; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v1[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v1);
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)PtiCurrent() + 61) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  result = xxxUpdateInputHangInfo(0LL, 1LL);
  if ( v1[0] )
  {
    result = v2;
    --*(_DWORD *)(v2 + 28);
  }
  return result;
}
