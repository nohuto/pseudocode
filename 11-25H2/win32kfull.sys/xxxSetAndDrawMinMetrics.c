/*
 * XREFs of ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 * Callers:
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetMinMetrics
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 */

__int64 __fastcall xxxSetAndDrawMinMetrics(struct _UNICODE_STRING *a1, struct tagMINIMIZEDMETRICS *a2)
{
  struct _UNICODE_STRING *v3; // rdi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  struct tagWND *v12; // rbx
  int v13; // r8d
  int v14; // edi

  v3 = a1;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 2124LL);
  v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 2128LL);
  SetMinMetrics(v3, (__int128 *)a2);
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
  LODWORD(v3) = *(_DWORD *)(v10 + 2124);
  v12 = 0LL;
  v13 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 21056) + 2128LL) - v7;
  v14 = (_DWORD)v3 - v4;
  if ( v14 || v13 )
  {
    xxxMetricsRecalc(4, v14, v13, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent() + 62) )
  {
    v12 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v12, (HRGN)1, 0x10485u);
  return 1LL;
}
