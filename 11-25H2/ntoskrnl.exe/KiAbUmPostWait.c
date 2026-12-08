/*
 * XREFs of KiAbUmPostWait
 * Callers:
 *     KeWaitForAlertByThreadId
 * Callees:
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiAbUmPostWait(struct _KTHREAD *a1, __int64 a2)
{
  _KLOCK_ENTRIES *UserAbEntries; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *SchedulerSharedSystemSlot; // r14
  __int64 i; // rcx
  __int64 v8; // rbp
  char *v9; // rbx
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // [rsp+50h] [rbp+8h]

  UserAbEntries = a1->UserAbEntries;
  if ( UserAbEntries )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    SchedulerSharedSystemSlot = a1->SchedulerSharedSystemSlot;
    if ( SchedulerSharedSystemSlot )
    {
      for ( i = 0LL; (unsigned int)i < UserAbEntries->EntryCount; i = (unsigned int)(i + 1) )
      {
        v12 = SchedulerSharedSystemSlot[i];
        v8 = (unsigned int)i;
        if ( (v12 & 0x7FFFFFFFFFFFFFFCLL) == a2 )
        {
          LOBYTE(v12) = v12 & 0xFE;
          v9 = (char *)UserAbEntries + 88 * (unsigned int)i;
          if ( *((_QWORD *)v9 + 2) && v9[25] )
          {
            _disable();
            v10 = *((_QWORD *)v9 + 2) & 0x7FFFFFFFFFFFFFFCLL;
            if ( v10 && v9[24] >= 0 )
            {
              v10 |= 0x8000000000000000uLL;
            }
            KiAbEntryFreeAndEnableInterrupts((__int64)(v9 + 16), (__int64)a1, v10, 1, 0LL);
            HIBYTE(v12) &= ~0x80u;
          }
          SchedulerSharedSystemSlot[v8] = v12;
          v9[24] &= ~0x40u;
          break;
        }
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
