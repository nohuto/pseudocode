/*
 * XREFs of ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 * Callers:
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MenuRecalc
 *     xxxInternalInvalidate
 *     xxxMetricsRecalc
 *     xxxSetWindowNCMetrics
 */

__int64 __fastcall xxxSetAndDrawNCMetrics(struct _UNICODE_STRING *a1, int a2, struct tagNONCLIENTMETRICSW *a3)
{
  __int64 v5; // r13
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct tagWND *v10; // rbx
  __int64 v11; // rcx
  int v12; // esi
  int v14; // ebp
  int v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r8d
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v34; // [rsp+90h] [rbp+18h]
  int v35; // [rsp+98h] [rbp+20h]

  v5 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  v6 = *(_DWORD *)(v5 + 5100);
  v34 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 2124LL);
  v35 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 2128LL);
  v10 = 0LL;
  v11 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
  v12 = *(_DWORD *)(v11 + 2400);
  if ( a3 )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
    v15 = a3->iCaptionHeight - *(_DWORD *)(v16 + 2336);
    v14 = a3->iMenuHeight - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 2388LL);
  }
  else
  {
    if ( a2 == v6 )
    {
      return 0LL;
    }
    v14 = 0;
    v15 = 0;
  }
  xxxSetWindowNCMetrics(a1, a3, a2);
  MenuRecalc(v18, v17);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056);
  v21 = *(_DWORD *)(v5 + 5100) + *(_DWORD *)(v20 + 2400) - v6 - v12;
  if ( v12 > 0 )
  {
    goto LABEL_25;
  }
  v20 = *(_QWORD *)(W32GetUserSessionState(v20) + 21056);
  if ( *(int *)(v20 + 2400) <= 0 )
  {
    v22 = 0;
    goto LABEL_14;
  }
  if ( v12 )
  {
LABEL_25:
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 2400LL) )
    {
      v22 = v21;
    }
    else
    {
      v22 = -(v6 + v12);
    }
    goto LABEL_14;
  }
  v22 = *(_DWORD *)(v5 + 5100) + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 21056) + 2400LL);
LABEL_14:
  if ( v21 || (v23 = 2LL, v22) )
  {
    v23 = 3LL;
  }
  xxxMetricsRecalc(v23, 0LL, 0, v15, v14, v21, v22);
  v25 = *(_QWORD *)(W32GetUserSessionState(v24) + 21056);
  v26 = *(_DWORD *)(v25 + 2124);
  v28 = *(_QWORD *)(W32GetUserSessionState(v25) + 21056);
  v29 = *(_DWORD *)(v28 + 2128) - v35;
  v30 = v26 - v34;
  if ( v30 || v29 )
  {
    xxxMetricsRecalc(4LL, v30, v29, 0, 0, 0, 0);
  }
  if ( *((_QWORD *)PtiCurrent(v28, v27) + 62) )
  {
    v10 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v32, v31) + 62) + 8LL) + 24LL);
  }
  xxxInternalInvalidate(v10, (HRGN)1, 0x10485u);
  return 1LL;
}
