/*
 * XREFs of MiSelfTrim
 * Callers:
 *     MiUnlockWorkingSetShared
 * Callees:
 *     MiForcedTrim
 *     MiReduceWs
 */

unsigned __int64 __fastcall MiSelfTrim(__int64 a1, char a2)
{
  unsigned __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v6; // r8

  _m_prefetchw((const void *)(a1 + 188));
  result = (unsigned int)_InterlockedAnd((volatile signed __int32 *)(a1 + 188), 0xFFFFFFFE);
  if ( (result & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
    MiForcedTrim(a1, a2);
    result = *(unsigned int *)(a1 + 184);
    if ( (result & 0x40) != 0 )
    {
      result = *(_QWORD *)(a1 + 128);
      v6 = *(_QWORD *)(a1 + 120);
      if ( result > v6 )
      {
        result = MiReduceWs(a1, a2, v6 - 24);
      }
    }
    _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x16u);
  }
  return result;
}
