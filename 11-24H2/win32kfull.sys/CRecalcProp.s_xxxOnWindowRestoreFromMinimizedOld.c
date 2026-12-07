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
        char a2,
        bool *a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v5; // rax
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
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 Prop; // rax
  int v28; // ecx
  struct tagRECT *v29; // rax
  int v30; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-35h]
  char v32; // [rsp+60h] [rbp-31h]
  __int64 v33; // [rsp+64h] [rbp-2Dh]
  __int64 v34; // [rsp+70h] [rbp-21h]
  int v35; // [rsp+78h] [rbp-19h]
  __int128 v36; // [rsp+80h] [rbp-11h] BYREF
  __int128 v37; // [rsp+90h] [rbp-1h] BYREF

  v5 = *((_QWORD *)a1 + 5);
  *(_QWORD *)&v36 = a3;
  if ( (*(_BYTE *)(v5 + 31) & 0x20) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3234);
  }
  *a3 = 0;
  *a5 = 0LL;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
  v11 = RecalcProperty;
  if ( !RecalcProperty
    || *((_DWORD *)RecalcProperty + 6) != 2
    || (*((_DWORD *)a1 + 96) & 0x10) != 0
    || (*((_DWORD *)a1 + 95) & 0x10) != 0 )
  {
    return 0;
  }
  if ( a2 )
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
      UserSessionState = W32GetUserSessionState(v15);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0x64u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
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
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v22 + 56744),
      4u,
      7u,
      0x65u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v21);
  }
  v23 = *a4;
  v24 = *(HWND *)a1;
  v33 = 0LL;
  v30 = 0;
  v32 = 0;
  v34 = 0LL;
  v31 = v23;
  v35 = 3;
  CRecalcProp::s_xxxProcessTopologyChange(v24, (struct CRecalcContext *)&v30);
  if ( v32 )
  {
    v25 = v36;
    *(_BYTE *)v36 = v32;
    *a4 = v31;
    v26 = W32GetUserSessionState(v25);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v26 + 42534), 1u);
    if ( Prop )
    {
      v28 = *(_DWORD *)(Prop + 16) & 8;
      if ( v28 )
      {
        v37 = *(_OWORD *)(Prop + 36);
      }
      else
      {
        v36 = *(_OWORD *)(Prop + 20);
      }
      v29 = (struct tagRECT *)&v36;
      if ( v28 )
      {
        v29 = (struct tagRECT *)&v37;
      }
      *a5 = *v29;
    }
  }
  return v30 == 4;
}
