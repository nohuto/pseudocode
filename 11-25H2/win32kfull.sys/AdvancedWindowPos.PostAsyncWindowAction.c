/*
 * XREFs of ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?CoalesceWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?EnsureInterceptDataProp@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

char __fastcall AdvancedWindowPos::PostAsyncWindowAction(
        PETHREAD **this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3)
{
  struct tagWND *v3; // rdi
  struct tagWND *v5; // rdx
  char v6; // bp
  char v7; // si
  PETHREAD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // di
  char v12; // si
  PETHREAD *v13; // rbx
  __int64 UserSessionState; // rax
  char v16; // bp
  bool v17; // al
  unsigned int ThreadId; // esi
  unsigned int v19; // eax
  PETHREAD *v20; // rdi
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  volatile signed __int32 **v26; // rsi
  __int64 v27; // rdx
  char v28; // r15
  __int64 v29; // rax
  char v30; // si
  __int64 v31; // rax
  char v32; // [rsp+A0h] [rbp+8h]
  char v34; // [rsp+B0h] [rbp+18h]

  v3 = a2;
  if ( ((_DWORD)this[48] & 0x10) == 0
    || (*(_DWORD *)a2 & 8) == 0
    || (*((_DWORD *)a2 + 1) & 0x400000) == 0
    || WindowActions::EnsureInterceptDataProp((WindowActions *)this, a2) )
  {
    if ( AdvancedWindowPos::CoalesceWindowAction((AdvancedWindowPos *)this, v3, a3) )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *this;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56744),
          4u,
          4u,
          0x77u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v13);
      }
    }
    else
    {
      v16 = 1;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v32 = v17;
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        ThreadId = (unsigned int)PsGetThreadId(*this[2]);
        v19 = (unsigned int)PsGetThreadId(**((PETHREAD **)v3 + 18));
        v20 = *this;
        v21 = v19;
        v24 = W32GetUserSessionState(v23, v22);
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v32,
          v34,
          *(void **)(v24 + 56744),
          4u,
          4u,
          0x78u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v20,
          v21,
          ThreadId);
        v3 = a2;
      }
      v25 = Win32AllocPoolZInit(184LL, 1886871893LL);
      v26 = (volatile signed __int32 **)v25;
      if ( !v25 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v16 = 0;
        }
        v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v30,
            *(void **)(v31 + 56744),
            2u,
            4u,
            0x7Au,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        goto LABEL_49;
      }
      *(_OWORD *)v25 = *(_OWORD *)v3;
      *(_OWORD *)(v25 + 16) = *((_OWORD *)v3 + 1);
      *(_OWORD *)(v25 + 32) = *((_OWORD *)v3 + 2);
      *(_OWORD *)(v25 + 48) = *((_OWORD *)v3 + 3);
      *(_OWORD *)(v25 + 64) = *((_OWORD *)v3 + 4);
      *(_OWORD *)(v25 + 80) = *((_OWORD *)v3 + 5);
      *(_OWORD *)(v25 + 96) = *((_OWORD *)v3 + 6);
      *(_OWORD *)(v25 + 112) = *((_OWORD *)v3 + 7);
      *(_OWORD *)(v25 + 128) = *((_OWORD *)v3 + 8);
      *(_OWORD *)(v25 + 144) = *((_OWORD *)v3 + 9);
      *(_OWORD *)(v25 + 160) = *((_OWORD *)v3 + 10);
      *(_QWORD *)(v25 + 176) = *((_QWORD *)v3 + 22);
      if ( !(unsigned int)PostEventMessageEx(
                            *((struct tagTHREADINFO **)v3 + 18),
                            *(struct tagQ **)(*((_QWORD *)v3 + 18) + 472LL),
                            0x1Cu,
                            (struct tagWND *)this,
                            0,
                            0LL,
                            v25,
                            0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v16 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v28,
            *(void **)(v29 + 56744),
            2u,
            4u,
            0x79u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
        Win32FreePool(v26);
        goto LABEL_49;
      }
      _InterlockedAdd(v26[21], 1u);
    }
    return 1;
  }
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *this;
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v9 + 56744),
      2u,
      4u,
      0x76u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v8);
  }
LABEL_49:
  if ( (*((_DWORD *)v3 + 27) & 0x10) != 0 )
  {
    WindowActions::UnreserveSystemOperationDataSlot((WindowActions *)this, v5);
  }
  return 0;
}
