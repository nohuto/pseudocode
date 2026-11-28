/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x1800470A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180047640 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800B438C (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 */

__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // esi
  char *i; // rdx

  v4 = CGITRegistrationList::Unregister((CGITRegistrationList *)&this[4], a2);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    for ( i = 0LL; i < this[13].Ptr; ++i )
    {
      if ( *((_DWORD *)this[12].Ptr + (_QWORD)i) == a2 )
      {
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt();
        break;
      }
    }
    if ( this != (RTL_SRWLOCK *)-88LL )
      ReleaseSRWLockExclusive(this + 11);
  }
  return (unsigned int)v4;
}
