/*
 * XREFs of PostInputMessage
 * Callers:
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 *     EditionPostRawMouseInputMessage
 *     PostPointerEventMessage
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     HMValidateHandleNoSecure
 *     IsAdaptiveQueueDetachExempted
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

__int64 __fastcall PostInputMessage(
        struct tagQ *a1,
        InputTransform *this,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        __int64 a8,
        char a9,
        ULONG *a10,
        __int64 a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  int v16; // edi
  struct tagTHREADINFO *v20; // r13
  ULONG *v21; // r12
  __int64 v22; // rsi
  _DWORD *v23; // rsi
  int v25; // edi
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // edi
  int v29; // ecx
  unsigned __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  _SLIST_HEADER *v36; // rcx
  const struct tagQMSG *CoalesceableMouseMessage; // rax
  __int64 v38; // rax
  _QWORD *v39; // rbx
  _KEVENT *v40; // rcx
  char v41; // r13
  int v42; // eax
  __int64 UserSessionState; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-98h]
  __int64 v47; // [rsp+28h] [rbp-90h]
  struct tagTHREADINFO *v48; // [rsp+70h] [rbp-48h]
  int v49; // [rsp+D0h] [rbp+18h]
  __int64 v50; // [rsp+D8h] [rbp+20h] BYREF

  v50 = a4;
  v16 = a13;
  v20 = (struct tagTHREADINFO *)(a15 & -(__int64)(a13 != 0));
  v48 = v20;
  if ( a3 == 255 && a13 && v20 )
  {
    a13 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4672);
    return 0LL;
  }
  v21 = a10;
  if ( !a10 || (v49 = 1, a10[1] != 2) )
  {
    v49 = 0;
  }
  v22 = *((_QWORD *)a1 + 6);
  if ( (*((_DWORD *)a1 + 125) & 1) != 0 )
  {
    PostUpdateKeyStateEvent((__int64)a1);
  }
  if ( (a9 & 1) == 0
    && v22
    && (*(_DWORD *)(v22 + 100) & 2) == 0
    && (a3 == 512 || a3 == 522 || a3 == 526)
    && (CoalesceableMouseMessage = (const struct tagQMSG *)GetCoalesceableMouseMessage(
                                                             a3,
                                                             (__int64)&v50,
                                                             v22,
                                                             (__int64)v21,
                                                             0LL),
        (v23 = CoalesceableMouseMessage) != 0LL) )
  {
    InputTraceLogging::Delivery::CoalesceMessage(CoalesceableMouseMessage);
    CleanInputMessage(a3, (struct tagQMSG *)v23);
  }
  else
  {
    v23 = AllocQEntryEx((__int64)a1 + 40, 0LL, 1);
    if ( !v23 )
    {
      return 0LL;
    }
  }
  v25 = 32 * v16;
  v26 = (v25 ^ (a14 << 27)) & 0xF7FFFFFF;
  v27 = (v23[25] ^ v25) & 0xF7FFFFDF;
  v28 = 0;
  v29 = (a14 << 27) ^ v26 ^ v27;
  *((_QWORD *)v23 + 21) = a16;
  v30 = a7;
  v23[25] = v29;
  *((_QWORD *)v23 + 20) = v30;
  if ( v30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v41 = 0;
    }
    LOBYTE(a13) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qiqdd(
        WPP_GLOBAL_Control->Logger,
        v41,
        a13,
        *(void **)(UserSessionState + 56744),
        v46,
        v47,
        0x17u,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
      v30 = a7;
      v28 = 0;
    }
    v20 = v48;
  }
  if ( this )
  {
    v31 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
  }
  else
  {
    v31 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)a1) + 464) + 268LL);
  }
  v32 = a5;
  StoreQMessage((ULONG64)v23, this, a3, v50, a5, a6, v30, 0, (LARGE_INTEGER)a8, a9, v21, v31, (LARGE_INTEGER)a11, a12);
  InputTraceLogging::Delivery::PostInputMessage((const struct tagQMSG *)v23, a1);
  if ( IsPointerInputMessageWithState(a3) )
  {
    v44 = W32GetUserSessionState(v33);
    CTouchProcessor::MarkPointerMessageGenerated(
      *(_QWORD *)(v44 + 3256),
      a3,
      *((_QWORD *)v23 + 5),
      (unsigned int)-__CFSHR__(v23[25], 6),
      (__int64)v23);
  }
  if ( (unsigned int)IsMiPMouseMessage(a3) )
  {
    if ( v21 )
    {
      if ( (unsigned int)IsGenuineMouseInput((__int64)v21) )
      {
        v23[25] |= 0x400u;
        if ( this )
        {
          v42 = InputTransform::OnInput(this, *((struct tagWND **)v23 + 19));
          v23[25] = (v42 << 12) ^ (v23[25] ^ (v42 << 12)) & 0xFFFFEFFF;
        }
      }
    }
  }
  if ( v49 )
  {
    if ( a3 == 255 )
    {
LABEL_17:
      LOBYTE(v34) = 18;
      v35 = HMValidateHandleNoSecure(v32, v34);
      v36 = *(_SLIST_HEADER **)(v35 + 16);
      *(_DWORD *)(v35 + 48) &= ~1u;
      ExpInterlockedPushEntrySList(v36 + 73, (PSLIST_ENTRY)(v35 + 32));
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( a3 == 255 )
  {
    goto LABEL_17;
  }
  if ( tagQ::AreMultipleThreadsAttached(a1) )
  {
    if ( this && (v39 = (_QWORD *)*((_QWORD *)this + 2), this == (InputTransform *)v39[210]) )
    {
      v28 = 1;
    }
    else
    {
      v38 = *((_QWORD *)a1 + 18);
      if ( !v38 )
      {
        goto LABEL_18;
      }
      v39 = *(_QWORD **)(v38 + 16);
      if ( v38 != v39[210] )
      {
        goto LABEL_18;
      }
    }
    if ( v39 && !(unsigned int)IsAdaptiveQueueDetachExempted((__int64)v39) )
    {
      if ( a3 != 260 && a3 != 513 && a3 != 516 && a3 != 519 && a3 != 522 && a3 != 523 && a3 != 526 )
      {
        if ( a3 == 581 )
        {
          if ( v28 )
          {
            v40 = *(_KEVENT **)(*((_QWORD *)this + 2) + 1672LL);
            goto LABEL_43;
          }
          v45 = v39[90];
          if ( !v45 || (*(_DWORD *)(v45 + 200) & 0x8000) == 0 )
          {
            goto LABEL_18;
          }
        }
        else if ( a3 != 582 )
        {
          goto LABEL_18;
        }
      }
      v40 = (_KEVENT *)v39[209];
LABEL_43:
      KeSetEvent(v40, 1, 0);
    }
  }
LABEL_18:
  WakeSomeone(a1, v20, a3, (struct tagQMSG *)v23);
  return 1LL;
}
