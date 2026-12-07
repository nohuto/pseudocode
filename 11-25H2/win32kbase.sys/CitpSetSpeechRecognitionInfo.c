/*
 * XREFs of ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

__int64 __fastcall CitpSetSpeechRecognitionInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v8; // r11
  unsigned __int16 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int16 v13; // dx
  unsigned int v14; // r8d
  int v15; // eax
  __int16 v16; // di
  unsigned int v17; // r10d
  __int64 v18; // rsi
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // rax
  struct _CIT_PROCESS ***v23; // rax
  struct _CIT_INTERACTION_SUMMARY *v24; // rax

  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088) + 32LL);
  if ( dword_1402AE1A4 < SharedUserData.TelemetryCoverageRound )
  {
    EtwTelemetryCoverageReport((__int64)&off_1402AE198);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  v8 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( (*(_DWORD *)a2 & 0x10000) != 0 )
  {
    v8 = *(struct tagPROCESSINFO **)(v6 + 120);
  }
  if ( !v8 )
  {
    return 3221226021LL;
  }
  v10 = *((_WORD *)a1 + 1);
  if ( v10 >= 0x40u )
  {
    v10 = 64;
  }
  v11 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( v11 >= 0x3E800000000LL )
  {
    LODWORD(v12) = -1;
  }
  else
  {
    v12 = v11 / 0x3E8;
  }
  v13 = v12;
  if ( v10 <= (unsigned int)v12 )
  {
    v13 = v10;
  }
  if ( (unsigned int)v12 >= 0x40 )
  {
    v14 = *(_DWORD *)(v6 + 304);
    v15 = v12 - 63;
    if ( (int)v12 - 63 > v14 )
    {
      *(_DWORD *)(v6 + 304) = v15;
      if ( v15 - v14 < 0x40 )
      {
        *(_QWORD *)(v6 + 296) >>= (unsigned __int8)v15 - (unsigned __int8)v14;
      }
      else
      {
        *(_QWORD *)(v6 + 296) = 0LL;
      }
    }
  }
  v16 = 0;
  if ( (unsigned int)v12 > 0x40 )
  {
    LODWORD(v12) = 64;
  }
  v17 = 64 - v13;
  if ( v17 < (unsigned int)v12 )
  {
    v18 = *(_QWORD *)(v6 + 296);
    do
    {
      v19 = v18;
      v20 = v16;
      v21 = (1LL << v17) & v18;
      ++v16;
      if ( v21 )
      {
        v16 = v20;
      }
      v22 = v21;
      v18 = (1LL << v17) | v19;
      if ( v22 )
      {
        v18 = v19;
      }
      ++v17;
    }
    while ( v17 < (unsigned int)v12 );
    *(_QWORD *)(v6 + 296) = v18;
    if ( v16 )
    {
      v23 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v8);
      if ( v23 )
      {
        v24 = CitpInteractionSummaryEnsure((struct _CIT_IMPACT_CONTEXT *)v6, v23, 1LL);
        if ( v24 )
        {
          CitpStatIncrement((unsigned __int16 *)v24 + 52, v16);
        }
      }
    }
  }
  return 0LL;
}
