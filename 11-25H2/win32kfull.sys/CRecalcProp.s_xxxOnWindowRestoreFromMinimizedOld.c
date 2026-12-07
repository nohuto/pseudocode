/*
 * XREFs of ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     __security_check_cookie
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

bool __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
        struct tagWND *a1,
        __int64 a2,
        bool *a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v5; // rax
  char v8; // bl
  struct CRecalcProp *RecalcProperty; // rax
  CRecalcProp *v11; // r14
  char v12; // si
  char v13; // r15
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // ebx
  __int64 UserSessionState; // rax
  char v19; // r14
  char v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // eax
  HWND v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 Prop; // rax
  int v29; // ecx
  struct tagRECT *v30; // rax
  int v31; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-35h]
  char v33; // [rsp+60h] [rbp-31h]
  __int64 v34; // [rsp+64h] [rbp-2Dh]
  __int64 v35; // [rsp+70h] [rbp-21h]
  int v36; // [rsp+78h] [rbp-19h]
  __int128 v37; // [rsp+80h] [rbp-11h] BYREF
  __int128 v38; // [rsp+90h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  *(_QWORD *)&v37 = a3;
  v8 = a2;
  if ( (*(_BYTE *)(v5 + 31) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3234);
  }
  *a3 = 0;
  *a5 = 0LL;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2);
  v11 = RecalcProperty;
  if ( !RecalcProperty
    || *((_DWORD *)RecalcProperty + 6) != 2
    || (*((_DWORD *)a1 + 96) & 0x10) != 0
    || (*((_DWORD *)a1 + 95) & 0x10) != 0 )
  {
    return 0;
  }
  if ( v8 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_QWORD *)a1;
      v15 = *(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL);
      v16 = *(_DWORD *)(v15 + 12);
      UserSessionState = W32GetUserSessionState(v15, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0x64u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v14,
        v16);
    }
    CRecalcProp::SetPendingStateToProcessed(v11);
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *(_QWORD *)a1;
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v22 + 56744),
      4u,
      7u,
      0x65u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v21);
  }
  v23 = *a4;
  v24 = *(HWND *)a1;
  v34 = 0LL;
  v31 = 0;
  v33 = 0;
  v35 = 0LL;
  v32 = v23;
  v36 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v24, (struct CRecalcContext *)&v31);
  if ( v33 )
  {
    v26 = v37;
    *(_BYTE *)v37 = v33;
    *a4 = v32;
    v27 = W32GetUserSessionState(v26, v25);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v27 + 42534), 1u);
    if ( Prop )
    {
      v29 = *(_DWORD *)(Prop + 16) & 8;
      if ( v29 )
      {
        v38 = *(_OWORD *)(Prop + 36);
      }
      else
      {
        v37 = *(_OWORD *)(Prop + 20);
      }
      v30 = (struct tagRECT *)&v37;
      if ( v29 )
      {
        v30 = (struct tagRECT *)&v38;
      }
      *a5 = *v30;
    }
  }
  return v31 == 4;
}
