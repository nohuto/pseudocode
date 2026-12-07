/*
 * XREFs of ?UmfdHostSendCompleteWaitReceive@@YAJW4FontDriverType@@@Z
 * Callers:
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?Cancel@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?Complete@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     ?DequeueWorkItem@CWorkItemQueue@@QEBAPEAVCWorkItem@1@XZ
 *     ?QueueWorkItem@CWorkItemQueue@@QEAA_NQEAVCWorkItem@1@@Z
 *     ?UmfdCreateRequestContext@@YAPEAXXZ
 *     ?WaitForWorkItem@CWorkItemQueue@@QEBAPEAVCWorkItem@1@XZ
 *     memmove
 */

__int64 __fastcall UmfdHostSendCompleteWaitReceive(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  struct UmfdTls *v9; // rsi
  int v10; // eax
  __int64 SessionState; // rax
  CWorkItemQueue **v12; // r15
  struct CWorkItemQueue::CWorkItem **v13; // r14
  struct CWorkItemQueue::CWorkItem *v14; // rbp
  struct CWorkItemQueue::CWorkItem **v15; // rdi
  struct CWorkItemQueue::CWorkItem **v16; // r12
  PSLIST_ENTRY v17; // rax
  __int64 v18; // r9
  struct CWorkItemQueue::CWorkItem *v19; // rbx
  unsigned int v20; // ebp
  unsigned int v21; // ebx
  CWorkItemQueue *v23; // rdi
  PSLIST_ENTRY v24; // rax
  struct CWorkItemQueue::CWorkItem *v25; // rax
  struct CWorkItemQueue::CWorkItem **RequestContext; // rax
  struct UmfdTls *v27; // rax
  signed __int32 v28[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+20h] [rbp-38h]
  __int64 v30; // [rsp+68h] [rbp+10h] BYREF

  v2 = (int)a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 + 8;
  v7 = -v5;
  v8 = v6 & -(__int64)(v7 != 0);
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v9 = *(struct UmfdTls **)((v6 & -(__int64)(v7 != 0)) + 0x138);
  if ( !v9 )
  {
    v27 = UmfdTls::Create();
    *(_QWORD *)(v8 + 312) = v27;
    v9 = v27;
    if ( !v27 )
    {
      return 3221225495LL;
    }
  }
  if ( (unsigned int)v2 <= 3 )
  {
    v10 = *((_DWORD *)v9 + 2);
    if ( v10 == -1 )
    {
      *((_DWORD *)v9 + 2) = v2;
LABEL_8:
      SessionState = W32GetSessionState(v4, v7);
      _mm_lfence();
      v12 = *(CWorkItemQueue ***)(*(_QWORD *)(SessionState + 104) + 8 * v2 + 48);
      if ( !v12 )
      {
        return 3221227264LL;
      }
      v13 = (struct CWorkItemQueue::CWorkItem **)*((_QWORD *)v9 + 2);
      if ( v13 )
      {
        v30 = 0LL;
        v14 = *v13;
        if ( !*v13 )
        {
          return (unsigned int)-1073741811;
        }
        v15 = v13;
      }
      else
      {
        RequestContext = (struct CWorkItemQueue::CWorkItem **)UmfdCreateRequestContext();
        v15 = RequestContext;
        if ( !RequestContext )
        {
          return 3221225495LL;
        }
        v30 = 0LL;
        v14 = 0LL;
        if ( *RequestContext )
        {
          v21 = -1073741811;
          goto LABEL_20;
        }
      }
      v16 = v15;
      if ( !v14 )
      {
        v19 = CWorkItemQueue::WaitForWorkItem(*v12);
        goto LABEL_16;
      }
      *v13 = 0LL;
      KeResetEvent(**((PRKEVENT **)*v12 + 1));
      _InterlockedOr(v28, 0);
      v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)*v12 + 1);
      v19 = (struct CWorkItemQueue::CWorkItem *)v17;
      _InterlockedOr(v28, 0);
      if ( v17 )
      {
        *((_DWORD *)&v17->Next + 2) = 2;
LABEL_15:
        CMultipleConsumerWorkQueue::CWaitableWorkItem::Complete(v14);
LABEL_16:
        if ( v19 )
        {
          v20 = *((_DWORD *)v19 + 7);
          if ( v20 > 8 )
          {
            if ( CWorkItemQueue::QueueWorkItem((_SLIST_HEADER *)*v12, v19) )
            {
              v21 = -1073741789;
            }
            else
            {
              CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(v19);
              v21 = -1073740032;
            }
            goto LABEL_20;
          }
          *v15 = v19;
          memmove(&v30, *((const void **)v19 + 2), v20);
          v21 = 0;
          if ( v20 == 8 )
          {
            if ( !v13 )
            {
              *((_QWORD *)v9 + 2) = v15;
            }
            *((_QWORD *)v9 + 3) = v30;
            return v21;
          }
        }
        v21 = -1073741823;
LABEL_20:
        if ( !v13 )
        {
          EngFreeMem(v15);
        }
        return v21;
      }
      if ( *(_BYTE *)*v12 )
      {
        goto LABEL_15;
      }
      v29 = 0LL;
      LOBYTE(v18) = 1;
      *((_DWORD *)v14 + 2) = 3;
      v23 = *v12;
      if ( (unsigned int)WdSetEventAndWaitForSingleObject(
                           **(_QWORD **)(*((_QWORD *)v14 + 5) + 8LL),
                           **((_QWORD **)*v12 + 1),
                           6LL,
                           v18,
                           v29) == 192 )
      {
        KeSetEvent(**((PRKEVENT **)v23 + 1), 1, 0);
        v25 = CWorkItemQueue::DequeueWorkItem((_SLIST_HEADER *)v23);
      }
      else
      {
        v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v23 + 1);
        v19 = (struct CWorkItemQueue::CWorkItem *)v24;
        _InterlockedOr(v28, 0);
        if ( v24 )
        {
          *((_DWORD *)&v24->Next + 2) = 2;
LABEL_31:
          v15 = v16;
          goto LABEL_16;
        }
        v25 = CWorkItemQueue::WaitForWorkItem(v23);
      }
      v19 = v25;
      goto LABEL_31;
    }
    if ( v10 == (_DWORD)v2 )
    {
      goto LABEL_8;
    }
  }
  return 3221225485LL;
}
