/*
 * XREFs of KiUpdateNodeAffinitizedFlag
 * Callers:
 *     KeStartThread
 *     KiComputeThreadAffinity
 *     KiSetAffinityThread
 *     KiSetSystemAffinityThread
 * Callees:
 *     KiTestNodeAffinity
 */

__int64 __fastcall KiUpdateNodeAffinitizedFlag(_KTHREAD *a1)
{
  __int64 result; // rax

  result = KiTestNodeAffinity((ULONG *)&a1->Affinity->Count);
  if ( (_DWORD)result == ((a1->Header.Size >> 3) & 1) )
  {
    _InterlockedXor(&a1->Header.Lock, 0x80000u);
  }
  return result;
}
