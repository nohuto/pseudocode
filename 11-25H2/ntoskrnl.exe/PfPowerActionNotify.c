/*
 * XREFs of PfPowerActionNotify
 * Callers:
 *     PfIoPowerEventNotify
 *     PfpProcessScenarioPhase
 *     PopDispatchSuperfetchNotification
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     PfpPartitionIterate
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 *     PfpServiceMainThreadUnboost
 *     PfpStartLoggingHardFaultEvents
 *     PfSnBeginBootPhase
 */

void __fastcall PfPowerActionNotify(int a1, char a2, int a3)
{
  int v3; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // r8d
  int v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  v3 = 1;
  v9 = 0;
  v14 = 0;
  v12 = 0LL;
  v10 = (unsigned int)(2 * a1);
  v13 = 0LL;
  v11 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LODWORD(v10) = (2 * a1) | 1;
  }
  if ( !a1 )
  {
    if ( (unsigned int)(a3 - 2) > 2 )
    {
      if ( a3 != 5 )
      {
        return;
      }
      v3 = (a2 & 4) != 0 ? 5 : 2;
    }
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67240, 0, v3, 0LL);
    return;
  }
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 5 && (unsigned int)(a3 - 2) <= 2 )
      {
        v14 = 0;
        *(_QWORD *)&v13 = 0x200000001LL;
        DWORD2(v13) = 1;
        HIDWORD(v13) = dword_140E67274;
        PfpPartitionIterate((__int64)PfpLogScenarioEventCallback, 0, (__int64)&v13);
      }
LABEL_7:
      HIDWORD(v10) = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
                   + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
LABEL_8:
      LODWORD(v11) = 28;
      *((_QWORD *)&v11 + 1) = 8LL;
      DWORD1(v11) = dword_140E6723C
                  + ((((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                    + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10);
      v12 = &v10;
      PfpPartitionIterate((__int64)PfpPartitionLogEventCallback, 0, (__int64)&v11);
      return;
    }
    PfpPartitionIterate((__int64)PfpPowerActionStartScenarioTracingCallback, 4, (__int64)&qword_140E67240);
    if ( dword_140E67270 == 5 )
    {
      PfSnBeginBootPhase(4u);
    }
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67240, 1, 0, 0LL);
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67240, 2, 0, 0LL);
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67240, 5, 0, 0LL);
    if ( (int)PfpStartLoggingHardFaultEvents() >= 0 )
    {
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)(a3 - 2) <= 3 )
  {
    PfpPartitionIterate((__int64)PfpPowerActionSleepSystemPhaseCallback, 4, (__int64)&v9);
    if ( v9 )
    {
      v7 = 5;
      if ( a3 == 5 )
      {
        v8 = HIDWORD(qword_140E67074);
        if ( dword_140E67270 == 5 )
        {
          v8 = dword_140E6707C;
        }
        else
        {
          v7 = 2;
        }
      }
      else
      {
        v8 = qword_140E67074;
        v7 = 1;
      }
      HIDWORD(v10) = PfpScenCtxPrefetchWait((ULONG_PTR)&qword_140E67240, v7, v8);
    }
    PfpServiceMainThreadUnboost(0LL);
    goto LABEL_8;
  }
}
