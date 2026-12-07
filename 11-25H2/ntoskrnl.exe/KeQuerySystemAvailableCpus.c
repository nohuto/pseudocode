/*
 * XREFs of KeQuerySystemAvailableCpus
 * Callers:
 *     PsQuerySystemAvailableCpus
 *     PsQuerySystemAvailableCpusCount
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeCountSetBitsAffinityEx
 *     RtlBeginReadTickLock
 */

__int64 __fastcall KeQuerySystemAvailableCpus(struct _KAFFINITY_EX *a1, _QWORD *a2, ULONGLONG *a3, _DWORD *a4)
{
  ULONGLONG TickLock; // rdi
  unsigned int v5; // ebx
  __int64 result; // rax

  TickLock = KiSystemAvailableCpusSequence;
  v5 = 0;
  if ( a2 && *a2 == KiSystemAvailableCpusSequence )
  {
    v5 = -2147483598;
  }
  else
  {
    do
    {
      TickLock = RtlBeginReadTickLock(&KiSystemAvailableCpusSequence);
      if ( a1 )
      {
        KiCopyAffinityEx(a1, a1->Size, &KiSystemAvailableCpus);
      }
      if ( a4 )
      {
        *a4 = KeCountSetBitsAffinityEx(&KiSystemAvailableCpus.Count);
      }
    }
    while ( KiSystemAvailableCpusSequence != TickLock );
  }
  result = v5;
  *a3 = TickLock;
  return result;
}
