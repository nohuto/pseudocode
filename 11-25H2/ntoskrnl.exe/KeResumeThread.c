/*
 * XREFs of KeResumeThread
 * Callers:
 *     KeAlertResumeThread
 *     PsMultiResumeProcess
 *     PsMultiResumeThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResumeThread
 */

__int64 __fastcall KeResumeThread(__int64 a1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v6; // eax
  unsigned int v7; // esi
  char v8; // al

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 + 736));
  v6 = *(char *)(a1 + 644);
  v7 = v6;
  if ( a2 > v6 )
  {
    a2 = *(char *)(a1 + 644);
  }
  if ( a2 )
  {
    if ( (_BYTE)v6 )
    {
      v8 = v6 - a2;
      *(_BYTE *)(a1 + 644) = v8;
      if ( !v8 && (*(_DWORD *)(a1 + 120) & 0x4000) == 0 )
      {
        KiResumeThread(a1, (__int64)CurrentPrcb, 0);
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 736), 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0, 1, 0, CurrentIrql);
  return v7;
}
