/*
 * XREFs of ?CitpProcessForegroundChange@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@0@Z
 * Callers:
 *     CitProcessForegroundChange
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     IsRemoteConnection
 */

void __fastcall CitpProcessForegroundChange(struct tagPROCESSINFO *a1, struct tagWND *a2, struct tagPROCESSINFO *a3)
{
  struct tagWND *v3; // rsi
  struct tagPROCESSINFO *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  v3 = a2;
  v4 = a1;
  if ( a3 )
  {
    PsUpdateComponentPower(*(_QWORD *)a3, 4LL, 0LL);
  }
  if ( v4 )
  {
    if ( (*((_DWORD *)v4 + 3) & 0x1000) != 0 )
    {
      v4 = 0LL;
      v3 = 0LL;
    }
    else
    {
      PsUpdateComponentPower(*(_QWORD *)v4, 4LL, 1LL);
    }
  }
  if ( CitIsEnabled((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20088) + 32LL);
    if ( (unsigned int)IsRemoteConnection(0xFFFFF78000000004uLL, v8, v9, v10) && !*(_WORD *)(v7 + 114) )
    {
      if ( dword_1402AE1EC < SharedUserData.TelemetryCoverageRound )
      {
        EtwTelemetryCoverageReport((__int64)&off_1402AE1E0);
      }
      *(_BYTE *)(v7 + 112) |= 4u;
      ++*(_WORD *)(v7 + 114);
    }
    *(_QWORD *)(v7 + 128) = v4;
    CitpSetForegroundProcess(
      (struct _CIT_IMPACT_CONTEXT *)v7,
      (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24),
      v4,
      v3);
  }
}
