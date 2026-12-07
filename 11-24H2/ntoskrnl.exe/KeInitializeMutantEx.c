/*
 * XREFs of KeInitializeMutantEx
 * Callers:
 *     NtCreateMutant
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KeInitializeMutantEx(__int64 a1, char a2, char a3)
{
  __int64 *v6; // rax
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v9; // esi
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *v11; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)a1 = 2;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)(a1 + 40) = CurrentThread;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    Blink = CurrentThread->MutantListHead.Blink;
    v11 = (struct _LIST_ENTRY *)(a1 + 24);
    if ( Blink->Flink != &CurrentThread->MutantListHead )
    {
      __fastfail(3u);
    }
    v11->Flink = &CurrentThread->MutantListHead;
    *(_QWORD *)(a1 + 32) = Blink;
    Blink->Flink = v11;
    CurrentThread->MutantListHead.Blink = v11;
    CurrentThread->ThreadLock = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 1;
  }
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  LOBYTE(v6) = *(_BYTE *)(a1 + 48) & 0xFE;
  *(_BYTE *)(a1 + 49) = 0;
  *(_BYTE *)(a1 + 48) = (_BYTE)v6;
  if ( (a3 & 1) != 0 )
  {
    LOBYTE(v6) = (unsigned __int8)v6 | 2;
    *(_BYTE *)(a1 + 48) = (_BYTE)v6;
    if ( a2 )
    {
      v6 = KeAbPreAcquire(a1, 0LL, 1LL);
      if ( v6 )
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
  }
  return (char)v6;
}
