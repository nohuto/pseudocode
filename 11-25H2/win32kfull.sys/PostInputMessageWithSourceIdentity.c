/*
 * XREFs of ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 * Callers:
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     __security_check_cookie
 *     AdjustPwndPtiPqForDelegation
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

char __fastcall PostInputMessageWithSourceIdentity(
        struct tagQ *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int64 a6,
        LARGE_INTEGER a7,
        char a8,
        __int64 a9,
        __int64 a10,
        struct PostInputOptions *a11)
{
  struct tagWND *v12; // rax
  struct tagTHREADINFO *v13; // rcx
  bool v14; // di
  int v15; // r13d
  struct tagTHREADINFO *v16; // rax
  struct tagQ *v17; // r14
  __int64 v18; // rbx
  const struct tagQMSG *CoalesceableMouseMessage; // rax
  ULONG64 v20; // rsi
  _DWORD *v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // eax
  char v24; // r13
  __int64 UserSessionState; // rax
  struct tagWND *v26; // rbx
  LARGE_INTEGER v27; // r8
  unsigned int v28; // ecx
  int v29; // edi
  struct tagQMSG *v31; // [rsp+20h] [rbp-B1h]
  struct tagQMSG *v32; // [rsp+20h] [rbp-B1h]
  struct PostInputOptions *v33; // [rsp+28h] [rbp-A9h]
  char v34; // [rsp+70h] [rbp-61h]
  int v35; // [rsp+74h] [rbp-5Dh] BYREF
  int v36; // [rsp+78h] [rbp-59h] BYREF
  struct tagTHREADINFO *v37; // [rsp+80h] [rbp-51h] BYREF
  struct tagQ *v38; // [rsp+88h] [rbp-49h] BYREF
  struct tagWND *v39; // [rsp+90h] [rbp-41h] BYREF
  __int64 v40; // [rsp+98h] [rbp-39h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-31h]
  __int128 v42; // [rsp+A8h] [rbp-29h] BYREF
  int v43; // [rsp+B8h] [rbp-19h]

  v41 = a4;
  v38 = a1;
  v40 = a3;
  if ( !*(_DWORD *)(a9 + 16) )
  {
    return 0;
  }
  UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)&v42, a9);
  v12 = *(struct tagWND **)a11;
  v39 = v12;
  v13 = v12 ? (struct tagTHREADINFO *)*((_QWORD *)v12 + 2) : 0LL;
  v37 = v13;
  v35 = 0;
  v31 = (struct tagQMSG *)*((_QWORD *)a11 + 1);
  v36 = 0;
  if ( !(unsigned int)AdjustPwndPtiPqForDelegation((__int64 *)&v38, (__int64 *)&v39, &v37, a2, v31, &v35, &v36) )
  {
    return 0;
  }
  v14 = v35 != 0;
  v15 = v36 != 0 ? 0x8000000 : 0;
  v16 = (struct tagTHREADINFO *)((unsigned __int64)v37 & -(__int64)(v35 != 0));
  v37 = v16;
  if ( a2 == 255 && v35 && v16 )
  {
    return 0;
  }
  v17 = v38;
  v18 = *((_QWORD *)v38 + 6);
  if ( (*((_DWORD *)v38 + 125) & 1) != 0 )
  {
    PostUpdateKeyStateEvent((__int64)v38);
  }
  if ( (a8 & 1) != 0
    || !v18
    || (*(_DWORD *)(v18 + 100) & 2) != 0
    || a2 != 512 && a2 != 522 && a2 != 526
    || (CoalesceableMouseMessage = (const struct tagQMSG *)GetCoalesceableMouseMessage(
                                                             a2,
                                                             (__int64)&v40,
                                                             v18,
                                                             *((_QWORD *)a11 + 1),
                                                             (__int64)&v42),
        (v20 = (ULONG64)CoalesceableMouseMessage) == 0) )
  {
    v21 = AllocQEntryEx((__int64)v17 + 40, 0LL, 1);
    v20 = (ULONG64)v21;
    if ( v21 )
    {
      *(_OWORD *)(v21 + 31) = v42;
      v21[35] = v43;
      goto LABEL_21;
    }
    return 0;
  }
  InputTraceLogging::Delivery::CoalesceMessage(CoalesceableMouseMessage);
  CleanInputMessage(a2, (struct tagQMSG *)v20);
LABEL_21:
  v22 = a6;
  v23 = *(_DWORD *)(v20 + 100) & 0xF7FFFFDF;
  *(_QWORD *)(v20 + 160) = a6;
  *(_DWORD *)(v20 + 100) = v15 | v23 | (32 * v14);
  *(_QWORD *)(v20 + 168) = *((_QWORD *)a11 + 3);
  if ( a6 )
  {
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a6);
      WPP_RECORDER_AND_TRACE_SF_qiqdd(
        WPP_GLOBAL_Control->Logger,
        v24,
        v34,
        *(void **)(UserSessionState + 56744),
        (__int64)v32,
        (__int64)v33,
        0x18u,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
      v22 = a6;
    }
  }
  v26 = v39;
  v27 = *(LARGE_INTEGER *)((char *)a11 + 16);
  if ( v39 )
  {
    v28 = *(_DWORD *)(*((_QWORD *)v39 + 5) + 288LL);
  }
  else
  {
    v28 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v17) + 464) + 268LL);
  }
  v29 = v41;
  StoreQMessage(v20, v26, a2, v40, v41, a5, v22, 0, a7, a8, *((ULONG **)a11 + 1), v28, v27, 0LL);
  InputTraceLogging::Delivery::PostInputMessage((const struct tagQMSG *)v20, v17);
  PostInputMessage_PostWork(v17, v26, a2, v29, (struct tagQMSG *)v20, a11);
  WakeSomeone(v17, v37, a2, (struct tagQMSG *)v20);
  return 1;
}
