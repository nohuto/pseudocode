/*
 * XREFs of CitBackgroundMouseInput
 * Callers:
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

void __fastcall CitBackgroundMouseInput(struct tagPROCESSINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  struct _CIT_PROCESS *v7; // rdi
  ULONG64 v8; // rax
  struct _CIT_INTERACTION_SUMMARY *v9; // rax

  if ( CitIsEnabled((__int64)a1, a2, a3) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20088) + 32LL);
    if ( *(struct tagPROCESSINFO **)(v6 + 120) != a1 )
    {
      v7 = CitpProcessEnsureContext(a1);
      if ( v7 )
      {
        v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v8 - *((_DWORD *)v7 + 22)) > 0x3E8 )
        {
          *((_DWORD *)v7 + 22) = v8;
          PsUpdateComponentPower(*(_QWORD *)a1, 9LL, 0LL);
          v9 = CitpInteractionSummaryEnsure((struct _CIT_IMPACT_CONTEXT *)v6, (struct _CIT_PROCESS ***)v7, 8LL);
          if ( v9 )
          {
            CitpStatIncrement((unsigned __int16 *)v9 + 53, 1);
          }
        }
      }
    }
  }
}
