/*
 * XREFs of PopPowerRequestDelete
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PoDestroyReasonContext
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerRequestClose
 *     PopPowerRequestTableDeleteEntry
 *     PopReleaseRwLock
 *     PopUmpoSendPowerMessage
 *     PopUmpoSendPowerRequestOverrideCleanup
 *     PsReleaseProcessWakeCounter
 *     SleepstudyHelperDestroyBlocker
 *     TtmIsEnabled
 *     TtmNotifySessionPowerRequestDeleted
 */

void __fastcall PopPowerRequestDelete(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  int v7; // ecx
  KSPIN_LOCK *v8; // rcx
  _DWORD Src[22]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v4 = *(_QWORD **)(a1 + 8), *v4 != a1) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  v5 = *(void **)(a1 + 136);
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'rPoP');
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 144);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    v2 = v6;
  }
  v7 = *(_DWORD *)(a1 + 36);
  --PopPowerRequestObjectCount;
  PopPowerRequestTableDeleteEntry(v7);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
  if ( v2 )
  {
    PsReleaseProcessWakeCounter(v2, a1);
  }
  PoDestroyReasonContext(*(_QWORD **)(a1 + 96));
  v8 = *(KSPIN_LOCK **)(a1 + 160);
  if ( v8 )
  {
    SleepstudyHelperDestroyBlocker(v8);
  }
  PopDiagTracePowerRequestClose(a1);
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( TtmIsEnabled() )
    {
      TtmNotifySessionPowerRequestDeleted(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 36));
    }
    if ( PopPowerRequestNotificationsEnabled )
    {
      memset_0(Src, 0, 0x48uLL);
      Src[2] = *(_DWORD *)(a1 + 36);
      Src[0] = 17;
      PopUmpoSendPowerMessage(Src, 0x48uLL, 0);
    }
  }
  if ( !*(_BYTE *)(a1 + 152) )
  {
    PopUmpoSendPowerRequestOverrideCleanup(a1);
  }
}
