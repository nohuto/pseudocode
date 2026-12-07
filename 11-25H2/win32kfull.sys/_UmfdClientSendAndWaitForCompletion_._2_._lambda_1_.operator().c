/*
 * XREFs of _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 * Callees:
 *     ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()(_SLIST_HEADER ***a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _SLIST_ENTRY *v4; // rbx
  _SLIST_HEADER **v5; // r14
  _SLIST_HEADER **v6; // rbp
  _SLIST_ENTRY **v7; // r15
  _SLIST_HEADER *v8; // rdi
  PSLIST_ENTRY v9; // rax
  _QWORD *p_Next; // rsi
  _SLIST_ENTRY *v11; // rax
  _SLIST_ENTRY *v12; // rdi
  _SLIST_HEADER *v13; // rcx
  __int64 v15; // rax
  signed __int32 v16[18]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+50h] [rbp+8h] BYREF
  _SLIST_ENTRY *v18; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))((*a1[1])->Alignment + 16))(*a1[1])
    || *(struct _KTHREAD **)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 24200LL) == KeGetCurrentThread() )
  {
    v5 = *a1;
    v6 = a1[1];
    v7 = (_SLIST_ENTRY **)a1[2];
    v8 = (*a1)[1];
    v9 = ExpInterlockedPopEntrySList(v8 + 1);
    p_Next = &v9->Next;
    if ( v9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v8);
    }
    else
    {
      v9 = (PSLIST_ENTRY)CEventPool::CEventPoolEntry::Create();
      p_Next = &v9->Next;
      if ( !v9 )
      {
        v17 = 0LL;
        goto LABEL_11;
      }
    }
    v17 = &v9->Next;
    v11 = (_SLIST_ENTRY *)EngAllocMem(0, 0x40u, 0x676D6466u);
    v12 = v11;
    if ( !v11 )
    {
      CEventPool::CEventPoolEntry::Destroy(p_Next);
      goto LABEL_7;
    }
    v18 = v11;
    *((_DWORD *)&v11[1].Next + 2) = 8;
    *((_QWORD *)&v11[2].Next + 1) = p_Next;
    *((_DWORD *)&v11[1].Next + 3) = 8;
    v11[1].Next = (_SLIST_ENTRY *)((char *)v11 + 56);
    *((_QWORD *)&v11[3].Next + 1) = *v6;
    *((_DWORD *)&v11->Next + 2) = 0;
    v13 = *v5;
    if ( !LOBYTE((*v5)->Alignment) )
    {
      *((_DWORD *)&v11->Next + 2) = 1;
      ExpInterlockedPushEntrySList(v13 + 1, v11);
      _InterlockedOr(v16, 0);
      v4 = v12;
LABEL_7:
      *v7 = v4;
      return v4 == 0LL ? 0xC0000001 : 0;
    }
    CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v18);
LABEL_11:
    CAutoDestroy<CEventPool::CEventPoolEntry>::~CAutoDestroy<CEventPool::CEventPoolEntry>(&v17);
    goto LABEL_7;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))((*a1[1])->Alignment + 8))(*a1[1]);
  if ( v15 )
  {
    GrepQueueApc((__int64)UmfdHostLifeTimeManager::TryResurrectPffApcRoutine, v15, 0LL);
  }
  return 3221225473LL;
}
