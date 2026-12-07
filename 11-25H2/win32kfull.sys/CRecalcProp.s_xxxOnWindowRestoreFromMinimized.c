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

char __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimized(struct tagWND *a1, __int64 a2)
{
  char v2; // bl
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v5; // rdx
  CRecalcProp *v6; // rbp
  char v7; // si
  char v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v14; // bp
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  HWND v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+38h] [rbp-60h]
  _DWORD v21[2]; // [rsp+60h] [rbp-38h] BYREF
  char v22; // [rsp+68h] [rbp-30h]
  int v23; // [rsp+6Ch] [rbp-2Ch]
  int v24; // [rsp+70h] [rbp-28h]
  __int64 v25; // [rsp+78h] [rbp-20h]
  int v26; // [rsp+80h] [rbp-18h]

  v2 = a2;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2);
  v6 = RecalcProperty;
  if ( !RecalcProperty
    || *((_DWORD *)RecalcProperty + 6) != 2
    || (*((_DWORD *)a1 + 95) & 0x10) != 0
    || (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    return 0;
  }
  if ( v2 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)a1;
      v10 = *(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL);
      v11 = *(_DWORD *)(v10 + 12);
      UserSessionState = W32GetUserSessionState(v10, v5);
      WPP_RECORDER_AND_TRACE_SF_qds(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        v19,
        0x62u,
        v20,
        v9,
        v11,
        "explicit restore from minimize");
    }
    CRecalcProp::SetPendingStateToProcessed(v6);
    return 0;
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v16 = *(_QWORD *)a1;
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v17 + 56744),
      4u,
      7u,
      0x63u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v16);
  }
  v21[0] = 0;
  v21[1] = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  v18 = *(HWND *)a1;
  v22 = 0;
  v26 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v18, (struct CRecalcContext *)v21);
  return 1;
}
