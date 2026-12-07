/*
 * XREFs of ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 * Callers:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     xxxSBTrackInit
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     WPP_RECORDER_AND_TRACE_SF_qldddddd
 */

void __fastcall CalcTrackDragRect(struct tagSBTRACK *a1)
{
  int v1; // ebx
  char *v2; // rsi
  char *v3; // rdi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  __int64 v7; // rcx
  int v8; // edx
  int v9; // r9d
  __int64 v10; // rdx
  char v11; // r12
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+38h] [rbp-70h]
  char v16; // [rsp+B0h] [rbp+8h]

  v1 = *(_DWORD *)a1 & 2;
  v2 = (char *)a1 + 36;
  v3 = (char *)a1 + 32;
  if ( !v1 )
  {
    v2 = (char *)a1 + 32;
  }
  if ( !v1 )
  {
    v3 = (char *)a1 + 36;
  }
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(4 - (unsigned int)(v1 != 0), DpiForSystem);
  v7 = *((_QWORD *)a1 + 12);
  v8 = *(_DWORD *)(v7 + 24);
  v9 = 8 * (*(_DWORD *)(v7 + 28) - v8);
  v10 = (unsigned int)(v8 - v9);
  *(_DWORD *)v3 = v10;
  *(_DWORD *)v2 = *(_DWORD *)(*((_QWORD *)a1 + 12) + 16LL) - 2 * DpiDependentMetric;
  *((_DWORD *)v3 + 2) = v9 + *(_DWORD *)(*((_QWORD *)a1 + 12) + 28LL);
  *((_DWORD *)v2 + 2) = 2 * DpiDependentMetric + *(_DWORD *)(*((_QWORD *)a1 + 12) + 20LL);
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_qldddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v16,
      *(void **)(UserSessionState + 56744),
      v13,
      v14,
      0x12u,
      v15);
  }
}
