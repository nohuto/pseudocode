/*
 * XREFs of DbgkpMarkProcessPeb
 * Callers:
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpSetProcessDebugObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeReleaseGuardedMutex
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 */

void __fastcall DbgkpMarkProcessPeb(PRKPROCESS PROCESS)
{
  _EX_RUNDOWN_REF *p_Blink; // rdi
  __int64 *ReadyTime; // rdx
  __int16 v4; // ax
  __int64 v6; // rdx
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  p_Blink = (_EX_RUNDOWN_REF *)&PROCESS[1].ProfileListHead.Blink;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink) )
  {
    if ( PROCESS[1].ProcessListEntry.Blink )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
      BYTE2(PROCESS[1].ProcessListEntry.Blink->Flink) = PROCESS[1].UserTime != 0;
      ReadyTime = (__int64 *)PROCESS[1].ReadyTime;
      if ( ReadyTime )
      {
        v4 = WORD2(PROCESS[3].PerProcessorCycleTimes);
        if ( v4 == 332 || v4 == 452 )
        {
          v6 = *ReadyTime;
          if ( v6 )
          {
            *(_BYTE *)(v6 + 2) = BYTE2(PROCESS[1].ProcessListEntry.Blink->Flink);
          }
        }
      }
      KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    ExReleaseRundownProtection_0(p_Blink);
  }
}
