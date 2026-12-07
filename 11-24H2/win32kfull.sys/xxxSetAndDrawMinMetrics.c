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
  __int64 v5; // rcx
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct tagWND *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx

  v3 = a1;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 2124LL);
  v6 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2128LL);
  SetMinMetrics(v3, (__int128 *)a2);
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  LODWORD(v3) = *(_DWORD *)(v8 + 2124);
  v9 = 0LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v8) + 21056);
  v12 = *(_DWORD *)(v11 + 2128) - v6;
  v13 = (_DWORD)v3 - v4;
  if ( v13 || v12 )
  {
    xxxMetricsRecalc(4LL, v13, v12, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent(v11, v10) + 62) )
  {
    v9 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v15, v14) + 62) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v9, (HRGN)1, 0x10485u);
  return 1LL;
}
