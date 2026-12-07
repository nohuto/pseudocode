/*
 * XREFs of KiSetDisableBoostThread
 * Callers:
 *     KeSetDisableBoostProcess
 *     KeSetDisableBoostThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiSetForegroundBoost
 *     KiSetPriorityThread
 */

__int64 __fastcall KiSetDisableBoostThread(struct _KTHREAD *a1, int a2, __int64 *a3)
{
  unsigned int v6; // edi
  signed __int8 v7; // cf
  unsigned int v8; // edi
  __int64 result; // rax
  int v10; // eax

  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  if ( a2 )
  {
    v7 = _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 3u);
  }
  else
  {
    v7 = _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 3u);
  }
  v8 = v7;
  if ( a2 != v7 && (*(_DWORD *)&a1->Process->0 & 0x2000) != 0 )
  {
    if ( a2 )
    {
      KiClearForegroundBoost((__int64)a1);
    }
    else
    {
      KiSetForegroundBoost((__int64)a1);
    }
    v10 = KiComputeThreadPriority(a1, 0, 0);
    KiSetPriorityThread((__int64)a1, a3, v10);
  }
  result = v8;
  a1->ThreadLock = 0LL;
  return result;
}
