/*
 * XREFs of ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 */

__int64 __fastcall CitpSetAudioInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int16 v5; // r14
  __int64 v6; // r15
  struct _CIT_IMPACT_CONTEXT *v7; // rsi
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v10; // rdi
  struct _CIT_PROCESS ***v11; // rax
  struct _CIT_PROCESS ***v12; // rbp
  struct _CIT_INTERACTION_SUMMARY *v13; // rsi
  __int64 v14; // rbx
  char *v15; // rcx
  __int64 v16; // rdx
  char v17; // al
  char v18; // al
  char v20; // al
  char v21; // al
  char v22; // al

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *((_WORD *)a1 + 1);
  v6 = (unsigned __int16)*(_DWORD *)a1;
  v7 = *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(UserSessionState + 20088) + 32LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  v10 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v11 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v10);
  v12 = v11;
  if ( !v11 )
  {
    return 3221225473LL;
  }
  v13 = CitpInteractionSummaryEnsure(v7, v11, 16LL);
  v14 = 0LL;
  if ( v5 )
  {
    if ( dword_1402AD1A4 < SharedUserData.TelemetryCoverageRound )
    {
      EtwTelemetryCoverageReport((__int64)&off_1402AD198);
    }
    v16 = 10LL;
    v15 = (char *)(v12 + 13);
    v14 = ((unsigned __int64)v13 + 116) & -(__int64)(v13 != 0LL);
  }
  else
  {
    if ( dword_1402AD18C < SharedUserData.TelemetryCoverageRound )
    {
      EtwTelemetryCoverageReport((__int64)&off_1402AD180);
    }
    v15 = (char *)v12 + 105;
    v16 = 11LL;
    if ( v13 )
    {
      v14 = (__int64)v13 + 124;
    }
  }
  v17 = *v15;
  if ( v6 == 3 )
  {
    if ( v17 != -1 )
    {
      v20 = v17 + 1;
      *v15 = v20;
      if ( v20 == 1 )
      {
        PsUpdateComponentPower(*(_QWORD *)v10, v16, 1LL);
      }
    }
    if ( v14 )
    {
      v21 = *(_BYTE *)(v14 + 3);
      if ( v21 != -1 )
      {
        v22 = v21 + 1;
        *(_BYTE *)(v14 + 3) = v22;
        if ( v22 == 1 )
        {
          *(_DWORD *)(v14 + 4) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias)
                               / 0x2710;
        }
      }
    }
  }
  else
  {
    if ( v17 )
    {
      v18 = v17 - 1;
      *v15 = v18;
      if ( !v18 )
      {
        PsUpdateComponentPower(*(_QWORD *)v10, v16, 0LL);
      }
    }
    if ( v14 )
    {
      CitpAudioStatDecrementStreams((struct _CIT_AUDIO_STATS *)v14, 1u);
    }
  }
  return 0LL;
}
