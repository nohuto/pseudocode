/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x1801550A8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1801CD95C (-HandleStopEvent@@YAJXZ.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x1801CDB20 (-RegisterStopCallback@@YAJXZ.c)
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x1801CDF90 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     ?SvcInit@@YAJXZ @ 0x1801CEA00 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  g_SvcStatus.dwControlsAccepted = 0;
  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 != 2 && ((g_SvcStatus.dwControlsAccepted = 5061, a1 == 4) || a1 == 1) )
    g_SvcStatus.dwCheckPoint = 0;
  else
    g_SvcStatus.dwCheckPoint = dword_18047262C++;
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x128,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v3);
}
