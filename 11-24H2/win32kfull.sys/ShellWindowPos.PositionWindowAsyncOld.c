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
        __int64 a1,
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
  char v10; // r15
  char v11; // r13
  unsigned int v12; // r12d
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  char v15; // r13
  char v16; // bl
  char v17; // si
  void *v18; // r9
  const char *v19; // rax
  __int64 v20; // rax
  void *v21; // rbx
  struct tagRECT v22; // xmm0
  __int64 v23; // rdx
  __int64 v24; // rax
  char v26; // di
  void *v27; // r9
  const char *v28; // rax
  __int64 v29; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v30; // [rsp+28h] [rbp-B0h]
  __int64 v31; // [rsp+30h] [rbp-A8h]
  struct tagINPUT_MESSAGE_SOURCE *v32; // [rsp+38h] [rbp-A0h]
  char v33; // [rsp+80h] [rbp-58h]

  v6 = *(struct tagTHREADINFO **)(a1 + 16);
  v7 = a3;
  v8 = a2;
  v9 = (struct tagWND *)a1;
  if ( v6 == PtiCurrent(a1, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1181);
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = a5;
  v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdddddDq(
      WPP_GLOBAL_Control->Logger,
      v11,
      v33,
      *(void **)(UserSessionState + 56744),
      v29,
      v30,
      v31,
      (__int64)v32);
    v9 = (struct tagWND *)a1;
    v7 = a3;
    v8 = a2;
  }
  if ( (a5 & 0x10) != 0 )
  {
    v15 = RunForegroundAccessCheck((__int64)v9, 3LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v14 = WPP_GLOBAL_Control->Flags[0], (v14 & 8) == 0)
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(void **)(W32GetUserSessionState(v14) + 56744);
      v19 = "Granted";
      if ( !v15 )
      {
        v19 = "Denied";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        v18,
        4u,
        4u,
        0xEu,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
        v19);
    }
    if ( !v15 )
    {
      return 3LL;
    }
    v12 = a5 & 0xFFFFFFFC;
  }
  v20 = Win32AllocPoolZInit(40LL, 1886871893LL);
  v21 = (void *)v20;
  if ( v20 )
  {
    v22 = *v7;
    *(_QWORD *)(v20 + 16) = v8;
    *(_DWORD *)(v20 + 28) = v12;
    *(_DWORD *)(v20 + 32) = a6;
    *(struct tagRECT *)v20 = v22;
    *(_DWORD *)(v20 + 24) = a4;
    if ( v8 && v12 == 1 && IsRectEmptyInl(v7) )
    {
      LOBYTE(v23) = 1;
      v24 = HMValidateHandleNoSecure(v8, v23);
      if ( v24
        && (unsigned int)PostEventMessageEx(
                           *(struct tagTHREADINFO **)(v24 + 16),
                           *(struct tagQ **)(*(_QWORD *)(v24 + 16) + 472LL),
                           0x1Bu,
                           v9,
                           0,
                           0LL,
                           (__int64)v21,
                           0LL) )
      {
        goto LABEL_33;
      }
    }
    else if ( PostEventMessageWindow((struct tagTHREADINFO **)v9, 0x1Bu, 0LL, (__int64)v21) )
    {
      goto LABEL_33;
    }
    ShellWindowPos::SHELLPOSREQUEST::operator delete(v21);
  }
  v21 = 0LL;
LABEL_33:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
  }
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v28 = "Succeeded";
    if ( !v21 )
    {
      v28 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v10,
      v26,
      v27,
      4u,
      4u,
      0xFu,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v28);
  }
  return v21 == 0LL ? 2 : 0;
}
