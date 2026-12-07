/*
 * XREFs of ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?CoalesceWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

char __fastcall AdvancedWindowPos::PostAsyncWindowAction(
        PETHREAD **this,
        PETHREAD **a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  PETHREAD **v3; // rsi
  char v5; // di
  char v6; // si
  PETHREAD *v7; // rbx
  __int64 UserSessionState; // rax
  char v10; // bp
  bool v11; // al
  unsigned int ThreadId; // esi
  unsigned int v13; // eax
  PETHREAD *v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  struct tagWND *v19; // rdx
  volatile signed __int32 **v20; // rbx
  char v21; // si
  __int64 v22; // rax
  char v23; // bl
  __int64 v24; // rax
  char v26; // [rsp+B0h] [rbp+18h]
  char v27; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  if ( AdvancedWindowPos::CoalesceWindowAction((AdvancedWindowPos *)this, (struct tagWND *)a2, a3) )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        4u,
        0x76u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v7);
    }
    return 1;
  }
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v26 = v11;
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*this[2]);
    v13 = (unsigned int)PsGetThreadId(*a2[18]);
    v14 = *this;
    v15 = v13;
    v17 = W32GetUserSessionState(v16);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v17 + 56744),
      4u,
      4u,
      0x77u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v14,
      v15,
      ThreadId);
    v3 = a2;
  }
  v18 = Win32AllocPoolZInit(184LL, 1886871893LL);
  v20 = (volatile signed __int32 **)v18;
  if ( v18 )
  {
    *(_OWORD *)v18 = *(_OWORD *)v3;
    *(_OWORD *)(v18 + 16) = *((_OWORD *)v3 + 1);
    *(_OWORD *)(v18 + 32) = *((_OWORD *)v3 + 2);
    *(_OWORD *)(v18 + 48) = *((_OWORD *)v3 + 3);
    *(_OWORD *)(v18 + 64) = *((_OWORD *)v3 + 4);
    *(_OWORD *)(v18 + 80) = *((_OWORD *)v3 + 5);
    *(_OWORD *)(v18 + 96) = *((_OWORD *)v3 + 6);
    *(_OWORD *)(v18 + 112) = *((_OWORD *)v3 + 7);
    *(_OWORD *)(v18 + 128) = *((_OWORD *)v3 + 8);
    *(_OWORD *)(v18 + 144) = *((_OWORD *)v3 + 9);
    *(_OWORD *)(v18 + 160) = *((_OWORD *)v3 + 10);
    *(_QWORD *)(v18 + 176) = v3[22];
    if ( (unsigned int)PostEventMessageEx(
                         (struct tagTHREADINFO *)v3[18],
                         v3[18][59],
                         0x1Cu,
                         (struct tagWND *)this,
                         0,
                         0LL,
                         v18,
                         0LL) )
    {
      _InterlockedAdd(v20[21], 1u);
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v21,
        *(void **)(v22 + 56744),
        2u,
        4u,
        0x78u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    Win32FreePool(v20);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v23,
        *(void **)(v24 + 56744),
        2u,
        4u,
        0x79u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 27) & 0x10) != 0 )
  {
    WindowActions::UnreserveSystemOperationDataSlot((WindowActions *)this, v19);
  }
  return 0;
}
