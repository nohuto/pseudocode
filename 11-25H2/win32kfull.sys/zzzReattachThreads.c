/*
 * XREFs of ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callers:
 *     xxxRealInternalGetMessage
 *     zzzAttachThreadInput
 * Callees:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnpackAffectedThreadList
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall zzzReattachThreads(char a1, struct tagTHREADINFO *a2, struct tagTHREADINFO *a3)
{
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // r8
  struct tagTHREADINFO *v11; // r12
  __int64 UserSessionState; // rax
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rbp
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  tagQ *Flink; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct tagQMSG *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct tagWND *NextQueueWindow; // rax
  _BYTE v54[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v55; // [rsp+48h] [rbp-40h]
  struct tagTHREADINFO *v56; // [rsp+98h] [rbp+10h]

  v56 = PtiCurrent();
  v7 = a1 & 2;
  v8 = 0LL;
  v9 = *((_QWORD *)v56 + 59);
  v10 = *(_QWORD *)(v9 + 136);
  if ( v10 )
  {
    v11 = *(struct tagTHREADINFO **)(v10 + 16);
  }
  else
  {
    v11 = *(struct tagTHREADINFO **)(v9 + 120);
  }
  UserSessionState = W32GetUserSessionState(v9, v6);
  v13 = 1;
  v54[0] = 0;
  v55 = 0LL;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v54);
  if ( a2 && a3 )
  {
    PackAffectedThreadList(a2, a3);
  }
  else if ( !v7 && !a3 )
  {
    UnpackAffectedThreadList(v15, v14);
  }
  zzzRecalcThreadAttachment(v15, v14);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064);
  if ( !v18 )
  {
    v18 = *((_QWORD *)v56 + 59);
  }
  if ( tagQ::IsSingleThreadAttached((tagQ *)v18) )
  {
    v18 = 0LL;
  }
  else
  {
    ++*(_DWORD *)(v18 + 504);
  }
  v21 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064)
    && (v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064), *(_QWORD *)(v23 + 144)) )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064) + 144LL) + 16LL);
    v21 = *(_QWORD *)(v25 + 704);
    if ( !v21 )
    {
      v26 = W32GetUserSessionState(v25, v24);
      if ( !InAffectedThreadList(
              *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v26 + 20064) + 144LL) + 16LL),
              v27) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 20064) + 144LL) + 16LL);
        v21 = *(_QWORD *)(v25 + 472);
      }
    }
    v23 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20064);
    if ( *(_QWORD *)(v23 + 136) )
    {
      v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064);
      if ( *(_QWORD *)(v23 + 136) )
      {
        v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064);
        v8 = **(_QWORD **)(v23 + 136);
      }
    }
  }
  else
  {
    v13 = 0;
  }
  v28 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20072) )
  {
    v30 = *(_QWORD **)(W32GetUserSessionState(v30, v29) + 20072);
    if ( v30[19] )
    {
      v30 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 20072) + 152LL) + 16LL);
      v28 = v30[88];
      if ( !v28 )
      {
        v31 = W32GetUserSessionState(v30, v29);
        if ( !InAffectedThreadList(
                *(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v31 + 20072) + 152LL) + 16LL),
                v32) )
        {
          v30 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 20072) + 152LL) + 16LL);
          v28 = v30[59];
        }
      }
    }
  }
  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry((__int64)v30, v29);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i, v33);
    if ( RecalcPtiFromListEntry )
    {
      Flink = (tagQ *)RecalcPtiFromListEntry[44].Flink;
      if ( Flink == (tagQ *)RecalcPtiFromListEntry[29].Blink )
      {
        tagTHREADINFO::AssignAttachQueue((__int64)RecalcPtiFromListEntry, 0LL);
      }
      else if ( Flink )
      {
        tagQ::zzzAttachToQueue(
          Flink,
          (struct tagTHREADINFO *)RecalcPtiFromListEntry,
          (struct tagQ *)v18,
          v21 == (_QWORD)Flink);
      }
    }
  }
  RecalculateQueueInfo();
  if ( v18 )
  {
    if ( !*(_DWORD *)(v18 + 504) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 12699);
    }
    v40 = *(struct tagQMSG **)(v18 + 40);
    --*(_DWORD *)(v18 + 504);
    *(_QWORD *)(v18 + 40) = 0LL;
    *(_QWORD *)(v18 + 48) = 0LL;
    *(_QWORD *)(v18 + 72) = 0LL;
    *(_DWORD *)(v18 + 56) = 0;
    RedistributeInput(v40, (struct tagQ *)v18, v11);
    if ( !tagQ::IsAnyThreadAttached((tagQ *)v18) )
    {
      v38 = 0LL;
LABEL_47:
      zzzDestroyQueue(v39, v38);
      goto LABEL_48;
    }
    v41 = *(_QWORD *)(v18 + 112);
    if ( v41 && v18 != *(_QWORD *)(v41 + 472) )
    {
      zzzDestroyQueue(v39, v41);
    }
    v38 = *(_QWORD *)(v18 + 120);
    if ( v38 && v18 != *(_QWORD *)(v38 + 472) )
    {
      v39 = v18;
      goto LABEL_47;
    }
  }
LABEL_48:
  v43 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 20328);
  if ( *((_QWORD *)v56 + 62) == v43 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v43, v42) + 20064) != v21 )
    {
      if ( v21 )
      {
        SetNewForegroundQueue(v21, 0LL);
      }
      else
      {
        ResetForegroundQueue(0LL, v44);
      }
      *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20072) = v28;
      if ( *(_QWORD *)(W32GetUserSessionState(v49, v48) + 20064) )
      {
        v45 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20064);
        if ( *(_QWORD *)(v45 + 136) )
        {
          v45 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20064);
          if ( *(_QWORD *)(v45 + 136) )
          {
            v45 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 20064);
            v50 = **(_QWORD **)(v45 + 136);
          }
          else
          {
            v50 = 0LL;
          }
          if ( v8 != v50 )
          {
            zzzInputFocusReceivedWindowEvent(4LL, v44);
          }
        }
      }
    }
    UnpackAffectedThreadList(v45, v44);
    if ( v54[0] )
    {
      --*(_DWORD *)(v55 + 28);
    }
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(W32GetUserSessionState(v52, v51) + 20064) && v13 )
    {
      NextQueueWindow = _GetNextQueueWindow(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v56 + 62) + 8LL) + 24LL) + 112LL),
                          0,
                          0);
      if ( NextQueueWindow )
      {
        PostEventMessageEx(
          *((struct tagTHREADINFO **)NextQueueWindow + 2),
          *(struct tagQ **)(*((_QWORD *)NextQueueWindow + 2) + 472LL),
          6u,
          0LL,
          0,
          0LL,
          *(_QWORD *)NextQueueWindow,
          0LL);
      }
    }
    GenerateMouseMove(0LL, 0LL);
  }
  else
  {
    UnpackAffectedThreadList(v43, v42);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v54);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v54);
  }
}
