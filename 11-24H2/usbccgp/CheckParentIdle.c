/*
 * XREFs of CheckParentIdle @ 0x140025510
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 */

LONG __fastcall CheckParentIdle(__int64 a1)
{
  LONG result; // eax
  struct _KMUTANT *v3; // rdi
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]

  result = *(_DWORD *)(a1 + 1232);
  if ( (result & 0x10) == 0 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
    if ( *(_DWORD *)(a1 + 856) )
    {
      return KeReleaseMutex(v3, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 2;
        v4 = 0;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1376),
          4u,
          7u,
          0xAu,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
          *(_QWORD *)(a1 + 32),
          v4,
          v5);
      }
      KeReleaseMutex(v3, 0);
      return EnableIdleTimer(a1, 0);
    }
  }
  return result;
}
