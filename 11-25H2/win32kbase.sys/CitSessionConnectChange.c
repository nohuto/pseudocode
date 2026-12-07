/*
 * XREFs of CitSessionConnectChange
 * Callers:
 *     <none>
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 */

void __fastcall CitSessionConnectChange(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  ULONG64 v8; // rdi
  char **v9; // rcx
  char v10; // cl
  int v11; // eax
  struct _CIT_IMPACT_CONTEXT *v12; // rcx
  struct tagPROCESSINFO *v13; // r8

  v3 = a2;
  v4 = a1;
  if ( !CitIsEnabled(a1, a2, a3) )
  {
    return;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20088) + 32LL);
  if ( ((*(_BYTE *)(v7 + 112) & 2) != 0) == v4 )
  {
    return;
  }
  v8 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( v4 )
  {
    ++*(_WORD *)(v7 + 114);
  }
  else
  {
    CitpSetForegroundProcess((struct _CIT_IMPACT_CONTEXT *)v7, (unsigned int)v8, 0LL, 0LL);
  }
  if ( !v3 )
  {
    if ( v4 )
    {
      if ( dword_1402AE1BC < SharedUserData.TelemetryCoverageRound )
      {
        v9 = &off_1402AE1B0;
LABEL_12:
        EtwTelemetryCoverageReport((__int64)v9);
      }
    }
    else if ( dword_1402AE1D4 < SharedUserData.TelemetryCoverageRound )
    {
      v9 = &off_1402AE1C8;
      goto LABEL_12;
    }
  }
  v10 = *(_BYTE *)(v7 + 112) & 0xFB | (v3 == 0 ? 4 : 0);
  *(_BYTE *)(v7 + 112) = v10 ^ (v10 ^ (2 * v4)) & 2;
  if ( v4 )
  {
    LOBYTE(v11) = CitpAllowForegroundProcess((const struct _CIT_IMPACT_CONTEXT *)v7);
    if ( v11 )
    {
      v13 = *(struct tagPROCESSINFO **)(v7 + 128);
      if ( v13 )
      {
        CitpSetForegroundProcess(v12, (unsigned int)v8, v13, 0LL);
      }
    }
  }
}
