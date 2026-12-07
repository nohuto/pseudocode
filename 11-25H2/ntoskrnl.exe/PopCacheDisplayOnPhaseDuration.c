/*
 * XREFs of PopCacheDisplayOnPhaseDuration
 * Callers:
 *     PopSetWatchdog
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopCacheDisplayOnPhaseDuration(int a1, __int64 a2)
{
  KIRQL v4; // al

  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F0C0D8);
  if ( dword_140F0C0E0 )
  {
    switch ( a1 )
    {
      case 'P':
        PopDisplayOnPerformance = a2;
        break;
      case '@':
        qword_140F0C0C8 = a2;
        break;
      case '0':
        qword_140F0C0D0 = a2;
        break;
    }
  }
  KeReleaseSpinLock(&qword_140F0C0D8, v4);
}
