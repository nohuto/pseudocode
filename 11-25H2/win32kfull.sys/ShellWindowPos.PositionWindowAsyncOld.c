/*
 * XREFs of ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??3SHELLPOSREQUEST@ShellWindowPos@@SAXPEAX@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qdddddDq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall ShellWindowPos::PositionWindowAsyncOld(
        struct tagTHREADINFO **a1,
        __int64 a2,
        const struct tagRECT *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  struct tagTHREADINFO *v6; // rbx
  const struct tagRECT *v7; // rbp
  __int64 v8; // rdi
  struct tagWND *v9; // r14
  __int64 v10; // rdx
  char v11; // r15
  char v12; // r13
  unsigned int v13; // r12d
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  char v16; // r13
  char v17; // bl
  char v18; // si
  void *v19; // r9
  const char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  void *v23; // rbx
  struct tagRECT v24; // xmm0
  __int64 v25; // rax
  char v27; // di
  void *v28; // r9
  const char *v29; // rax
  __int64 v30; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v31; // [rsp+28h] [rbp-B0h]
  __int64 v32; // [rsp+30h] [rbp-A8h]
  struct tagINPUT_MESSAGE_SOURCE *v33; // [rsp+38h] [rbp-A0h]
  char v34; // [rsp+80h] [rbp-58h]

  v6 = a1[2];
  v7 = a3;
  v8 = a2;
  v9 = (struct tagWND *)a1;
  if ( v6 == PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1185);
  }
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = a5;
  v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_qdddddDq(
      WPP_GLOBAL_Control->Logger,
      v12,
      v34,
      *(void **)(UserSessionState + 56744),
      v30,
      v31,
      v32,
      (__int64)v33);
    v9 = (struct tagWND *)a1;
    v7 = a3;
    v8 = a2;
  }
  if ( (a5 & 0x10) != 0 )
  {
    v16 = RunForegroundAccessCheck((__int64)v9, 3LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v15 = WPP_GLOBAL_Control->Flags[0], (v15 & 8) == 0)
      || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v17 = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(v15, WPP_GLOBAL_Control) + 56744);
      v20 = "Granted";
      if ( !v16 )
      {
        v20 = "Denied";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        4u,
        4u,
        0xEu,
        (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
        v20);
    }
    if ( !v16 )
    {
      return 3LL;
    }
    v13 = a5 & 0xFFFFFFFC;
  }
  v21 = Win32AllocPoolZInit(40LL, 1886871893LL);
  v23 = (void *)v21;
  if ( v21 )
  {
    v24 = *v7;
    *(_QWORD *)(v21 + 16) = v8;
    *(_DWORD *)(v21 + 28) = v13;
    *(_DWORD *)(v21 + 32) = a6;
    *(struct tagRECT *)v21 = v24;
    *(_DWORD *)(v21 + 24) = a4;
    if ( v8 && v13 == 1 && IsRectEmptyInl(v7) )
    {
      v25 = HMValidateHandleNoSecure(v8, 1);
      if ( v25
        && (unsigned int)PostEventMessageEx(
                           *(struct tagTHREADINFO **)(v25 + 16),
                           *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 472LL),
                           0x1Bu,
                           v9,
                           0,
                           0LL,
                           (__int64)v23,
                           0LL) )
      {
        goto LABEL_33;
      }
    }
    else if ( PostEventMessageWindow((struct tagTHREADINFO **)v9, 0x1Bu, 0LL, (__int64)v23) )
    {
      goto LABEL_33;
    }
    ShellWindowPos::SHELLPOSREQUEST::operator delete(v23);
  }
  v23 = 0LL;
LABEL_33:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 56744);
    v29 = "Succeeded";
    if ( !v23 )
    {
      v29 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v11,
      v27,
      v28,
      4u,
      4u,
      0xFu,
      (GUID *)&WPP_15c2cad71f6a3340e3c849c75da63373_Traceguids,
      v29);
  }
  return v23 == 0LL ? 2 : 0;
}
