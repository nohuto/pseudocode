/*
 * XREFs of ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callers:
 *     xxxRealInternalGetMessage
 *     zzzAttachThreadInput
 * Callees:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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

void __fastcall zzzReattachThreads(__int64 a1, struct tagTHREADINFO *a2, struct tagTHREADINFO *a3)
{
  char v5; // di
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // r13
  __int64 UserSessionState; // rax
  int v11; // r15d
  AtomicExecutionCheck *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 CurrentThreadWin32Thread; // r12
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbp
  _QWORD *v25; // rcx
  __int64 v26; // rax
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *i; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  tagQ *Flink; // rcx
  __int64 v31; // rcx
  struct tagQMSG *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  struct tagWND *NextQueueWindow; // rax
  char v42[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v43; // [rsp+48h] [rbp-40h]
  __int64 v44; // [rsp+98h] [rbp+10h]
  struct tagTHREADINFO *v45; // [rsp+A8h] [rbp+20h]

  v5 = a1;
  v45 = PtiCurrent(a1, (__int64)a2);
  v6 = v5 & 2;
  v44 = 0LL;
  v7 = *((_QWORD *)v45 + 59);
  v8 = *(_QWORD *)(v7 + 136);
  if ( v8 )
  {
    v9 = *(struct tagTHREADINFO **)(v8 + 16);
  }
  else
  {
    v9 = *(struct tagTHREADINFO **)(v7 + 120);
  }
  UserSessionState = W32GetUserSessionState(v7);
  v11 = 1;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::EnforceConsistency(v12);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v14, v13);
  v43 = CurrentThreadWin32Thread;
  v42[0] = 1;
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( a2 && a3 )
  {
    PackAffectedThreadList(a2, a3);
  }
  else if ( !v6 && !a3 )
  {
    UnpackAffectedThreadList(v15);
  }
  zzzRecalcThreadAttachment(v15);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 20064);
  if ( !v18 )
  {
    v18 = *((_QWORD *)v45 + 59);
  }
  if ( tagQ::IsSingleThreadAttached((tagQ *)v18) )
  {
    v18 = 0LL;
  }
  else
  {
    ++*(_DWORD *)(v18 + 504);
  }
  v20 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v19) + 20064)
    && (v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 20064), *(_QWORD *)(v21 + 144)) )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21) + 20064) + 144LL) + 16LL);
    v20 = *(_QWORD *)(v22 + 704);
    if ( !v20 )
    {
      v23 = W32GetUserSessionState(v22);
      if ( !InAffectedThreadList(*(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v23 + 20064) + 144LL) + 16LL)) )
      {
        v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22) + 20064) + 144LL) + 16LL);
        v20 = *(_QWORD *)(v22 + 472);
      }
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v22) + 20064);
    if ( *(_QWORD *)(v21 + 136) )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 20064);
      if ( *(_QWORD *)(v21 + 136) )
      {
        v21 = *(_QWORD *)(W32GetUserSessionState(v21) + 20064);
        v44 = **(_QWORD **)(v21 + 136);
      }
      else
      {
        v44 = 0LL;
      }
    }
  }
  else
  {
    v11 = 0;
  }
  v24 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v21) + 20072) )
  {
    v25 = *(_QWORD **)(W32GetUserSessionState(v25) + 20072);
    if ( v25[19] )
    {
      v25 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 20072) + 152LL) + 16LL);
      v24 = v25[88];
      if ( !v24 )
      {
        v26 = W32GetUserSessionState(v25);
        if ( !InAffectedThreadList(*(const struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(v26 + 20072) + 152LL) + 16LL)) )
        {
          v25 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 20072) + 152LL) + 16LL);
          v24 = v25[59];
        }
      }
    }
  }
  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry((__int64)v25);
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i);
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
          v20 == (_QWORD)Flink);
      }
    }
  }
  RecalculateQueueInfo();
  if ( v18 )
  {
    if ( !*(_DWORD *)(v18 + 504) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 12693);
    }
    v32 = *(struct tagQMSG **)(v18 + 40);
    --*(_DWORD *)(v18 + 504);
    *(_QWORD *)(v18 + 40) = 0LL;
    *(_QWORD *)(v18 + 48) = 0LL;
    *(_QWORD *)(v18 + 72) = 0LL;
    *(_DWORD *)(v18 + 56) = 0;
    RedistributeInput(v32, (struct tagQ *)v18, v9);
    if ( !tagQ::IsAnyThreadAttached((tagQ *)v18) )
    {
      v33 = 0LL;
LABEL_48:
      zzzDestroyQueue(v31, v33);
      goto LABEL_49;
    }
    v34 = *(_QWORD *)(v18 + 112);
    if ( v34 && v18 != *(_QWORD *)(v34 + 472) )
    {
      zzzDestroyQueue(v31, v34);
    }
    v33 = *(_QWORD *)(v18 + 120);
    if ( v33 && v18 != *(_QWORD *)(v33 + 472) )
    {
      v31 = v18;
      goto LABEL_48;
    }
  }
LABEL_49:
  v35 = *(_QWORD *)(W32GetUserSessionState(v31) + 20328);
  if ( *((_QWORD *)v45 + 62) == v35 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v35) + 20064) != v20 )
    {
      if ( v20 )
      {
        SetNewForegroundQueue(v20, 0);
      }
      else
      {
        ResetForegroundQueue(0LL);
      }
      *(_QWORD *)(W32GetUserSessionState(v37) + 20072) = v24;
      if ( *(_QWORD *)(W32GetUserSessionState(v38) + 20064) )
      {
        v36 = *(_QWORD *)(W32GetUserSessionState(v36) + 20064);
        if ( *(_QWORD *)(v36 + 136) )
        {
          v36 = *(_QWORD *)(W32GetUserSessionState(v36) + 20064);
          if ( *(_QWORD *)(v36 + 136) )
          {
            v36 = *(_QWORD *)(W32GetUserSessionState(v36) + 20064);
            v39 = **(_QWORD **)(v36 + 136);
          }
          else
          {
            v39 = 0LL;
          }
          if ( v44 != v39 )
          {
            zzzInputFocusReceivedWindowEvent(4LL);
          }
        }
      }
    }
    UnpackAffectedThreadList(v36);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(W32GetUserSessionState(v40) + 20064) && v11 )
    {
      NextQueueWindow = _GetNextQueueWindow(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v45 + 62) + 8LL) + 24LL) + 112LL),
                          0LL,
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
    GenerateMouseMove(0LL);
  }
  else
  {
    UnpackAffectedThreadList(v35);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v42);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v42);
  }
}
