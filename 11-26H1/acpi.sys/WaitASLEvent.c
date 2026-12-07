/*
 * XREFs of WaitASLEvent
 * Callers:
 *     Wait
 * Callees:
 *     QueueContext
 */

__int64 __fastcall WaitASLEvent(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v3; // eax
  unsigned int v7; // ebx
  KIRQL v8; // bp

  v3 = *(_DWORD *)(a1 + 64);
  if ( (v3 & 4) != 0 )
  {
    v7 = 32773;
    *(_DWORD *)(a1 + 64) = v3 & 0xFFFFFFFB;
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 24));
    if ( *(_DWORD *)a2 )
    {
      v7 = 0;
      --*(_DWORD *)a2;
    }
    else
    {
      QueueContext(a1, a3, a2 + 8);
      v7 = 32772;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 24), v8);
  }
  return v7;
}
