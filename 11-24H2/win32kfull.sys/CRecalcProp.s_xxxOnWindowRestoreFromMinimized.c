/*
 * XREFs of ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qds
 */

char __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimized(struct tagWND *a1, char a2)
{
  struct CRecalcProp *RecalcProperty; // rax
  CRecalcProp *v5; // rbp
  char v6; // si
  char v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax
  HWND v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  _DWORD v20[2]; // [rsp+60h] [rbp-38h] BYREF
  char v21; // [rsp+68h] [rbp-30h]
  int v22; // [rsp+6Ch] [rbp-2Ch]
  int v23; // [rsp+70h] [rbp-28h]
  __int64 v24; // [rsp+78h] [rbp-20h]
  int v25; // [rsp+80h] [rbp-18h]

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
  v5 = RecalcProperty;
  if ( !RecalcProperty
    || *((_DWORD *)RecalcProperty + 6) != 2
    || (*((_DWORD *)a1 + 95) & 0x10) != 0
    || (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    return 0;
  }
  if ( a2 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)a1;
      v9 = *(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL);
      v10 = *(_DWORD *)(v9 + 12);
      UserSessionState = W32GetUserSessionState(v9);
      WPP_RECORDER_AND_TRACE_SF_qds(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        4u,
        v18,
        0x62u,
        v19,
        v8,
        v10,
        "explicit restore from minimize");
    }
    CRecalcProp::SetPendingStateToProcessed(v5);
    return 0;
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v15 = *(_QWORD *)a1;
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v16 + 56744),
      4u,
      7u,
      0x63u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v15);
  }
  v20[0] = 0;
  v20[1] = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  v17 = *(HWND *)a1;
  v21 = 0;
  v25 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v17, (struct CRecalcContext *)v20);
  return 1;
}
