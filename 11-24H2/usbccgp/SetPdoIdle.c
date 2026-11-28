/*
 * XREFs of SetPdoIdle @ 0x140004AB8
 * Callers:
 *     ProcessWakeNotificationWorker @ 0x140001CC0 (ProcessWakeNotificationWorker.c)
 *     PdoIdleInsertIrp @ 0x140004540 (PdoIdleInsertIrp.c)
 *     PdoIdleRemoveIrp @ 0x1400045C0 (PdoIdleRemoveIrp.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     CompletionForSuspendControlRequest @ 0x14000E570 (CompletionForSuspendControlRequest.c)
 *     PdoStartTimeoutDpc @ 0x14000F690 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x14002C5FC (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x14000B21C (WPP_RECORDER_SF_qDL.c)
 *     SleepstudyHelper_ComponentActive @ 0x140011C30 (SleepstudyHelper_ComponentActive.c)
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

char __fastcall SetPdoIdle(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  KIRQL v5; // r12
  int v6; // ebp
  int v10; // ecx
  char v11; // si
  int v12; // r15d
  int v13; // edx
  int v14; // eax
  KIRQL v15; // r14

  v5 = 0;
  v6 = a4;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(_DWORD *)(a2 + 296);
  v11 = 1;
  v12 = v10 & 0x17;
  v13 = a3 - 1;
  if ( a3 == 1 )
  {
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v6)) & 4;
    goto LABEL_14;
  }
  v13 = a3 - 2;
  if ( a3 == 2 )
  {
    v14 = (v10 ^ v6) & 1;
LABEL_14:
    v10 ^= v14;
    *(_DWORD *)(a2 + 296) = v10;
    goto LABEL_15;
  }
  v13 = a3 - 3;
  if ( a3 != 3 )
  {
    if ( a3 != 4 )
      goto LABEL_15;
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * v6)) & 0x10;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a1 + 1232) & 1) != 0 )
    v10 &= ~2u;
  else
    v10 ^= ((unsigned __int8)v10 ^ (unsigned __int8)(2 * v6)) & 2;
  *(_DWORD *)(a2 + 296) = v10;
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDL(*(_QWORD *)(a1 + 1376), v13, a3, a4);
    v10 = *(_DWORD *)(a2 + 296);
  }
  if ( v12 || (v10 & 0x17) == 0 )
    v11 = 0;
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 416));
  if ( (v12 != 0) != ((*(_DWORD *)(a2 + 296) & 0x17) != 0) && *(_QWORD *)(a2 + 424) )
  {
    if ( (*(_DWORD *)(a2 + 296) & 0x17) != 0 )
    {
      if ( qword_14001C4C8 )
        qword_14001C4C8();
    }
    else
    {
      SleepstudyHelper_ComponentActive();
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 416), v15);
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
