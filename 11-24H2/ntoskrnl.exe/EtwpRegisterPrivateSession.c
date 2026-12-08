/*
 * XREFs of EtwpRegisterPrivateSession
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     PidNodeCompare
 *     PsGetCurrentThreadProcessId
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall EtwpRegisterPrivateSession(
        struct _ETW_SILODRIVERSTATE *a1,
        unsigned __int16 a2,
        _WORD *a3,
        _DWORD *a4)
{
  _ETW_PRIV_HANDLE_DEMUX_TABLE *p_PrivHandleDemuxTable; // r12
  bool v6; // zf
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  __int64 *v10; // rdi
  _RTL_BALANCED_NODE *Root; // rdi
  BOOLEAN v12; // si
  int v13; // eax
  _RTL_BALANCED_NODE *v14; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v16; // rbx
  unsigned int inserted; // edi
  _RTL_BALANCED_NODE *i; // rsi
  struct _ETW_SILODRIVERSTATE *v19; // r14
  signed __int64 Value; // rax
  signed __int64 v21; // rdx
  unsigned __int64 v22; // rtt
  _WORD *v23; // r15
  _RTL_BALANCED_NODE *v24; // rcx
  _RTL_BALANCED_NODE *v25; // rax
  int v26; // [rsp+28h] [rbp-59h]
  unsigned int CurrentThreadProcessId; // [rsp+58h] [rbp-29h] BYREF
  PVOID Object; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h] BYREF
  __int64 v30; // [rsp+70h] [rbp-11h] BYREF
  __int128 v31; // [rsp+78h] [rbp-9h] BYREF
  __int128 v32; // [rsp+88h] [rbp+7h]
  __int128 v33; // [rsp+98h] [rbp+17h]

  p_PrivHandleDemuxTable = &a1->PrivHandleDemuxTable;
  v29 = 0LL;
  v30 = 0LL;
  *(_QWORD *)&v33 = 0LL;
  DWORD2(v33) = 0;
  Object = 0LL;
  v31 = 0LL;
  v6 = KeGetCurrentThread()->PreviousMode == 1;
  v32 = 0LL;
  if ( !v6 )
  {
    return 3221225659LL;
  }
  if ( a2 > 8u )
  {
    return 3221225485LL;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeAbPreAcquire((__int64)&p_PrivHandleDemuxTable->Lock, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&p_PrivHandleDemuxTable->Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&p_PrivHandleDemuxTable->Lock,
      (char *)v9,
      (__int64)&p_PrivHandleDemuxTable->Lock);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  Root = p_PrivHandleDemuxTable->Tree.Root;
  v12 = 0;
  if ( p_PrivHandleDemuxTable->Tree.Root )
  {
    while ( 1 )
    {
      v13 = PidNodeCompare(&CurrentThreadProcessId, (__int64)Root);
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
        {
          v16 = Root;
LABEL_19:
          for ( i = v16[1].Children[1]; i != (_RTL_BALANCED_NODE *)&v16[1].Right; i = i->Children[0] )
          {
            if ( *(_WORD *)&i->0 == a2 )
            {
              inserted = -1073741811;
LABEL_25:
              v19 = a1;
              goto LABEL_26;
            }
            if ( *(_WORD *)&i->0 > a2 )
            {
              break;
            }
          }
          LODWORD(v31) = 48;
          *((_QWORD *)&v31 + 1) = 0LL;
          DWORD2(v32) = 64;
          *(_QWORD *)&v32 = 0LL;
          v33 = 0LL;
          inserted = ObCreateObjectEx(0, EtwpSessionDemuxObjectType, (__int64)&v31, 1, v26, 32, 0, 0, &Object, 0LL);
          if ( inserted )
          {
            goto LABEL_25;
          }
          v23 = Object;
          v24 = (_RTL_BALANCED_NODE *)Object;
          *((_WORD *)Object + 8) = a2;
          v19 = a1;
          WORD2(v24->ParentValue) = ++a1->PrivHandleDemuxTable.SequenceNumber;
          v24[1].Children[0] = v16;
          v25 = i->Children[1];
          i->Children[1] = v24;
          v25->Children[0] = v24;
          v24->Children[1] = v25;
          v24->Children[0] = i;
          ObReferenceObjectByPointer(v24, 0, EtwpSessionDemuxObjectType, 0);
          inserted = ObInsertObjectEx(v23, 0LL, 0, 0, 0, (__int64)&v30, (__int64)&v29);
          if ( !inserted )
          {
            *a3 = v23[10];
            *a4 = v29;
            goto LABEL_28;
          }
LABEL_26:
          if ( v16[1].Children[1] == (_RTL_BALANCED_NODE *)&v16[1].Right )
          {
            RtlRbRemoveNode(&v19->PrivHandleDemuxTable.Tree, v16);
            ExFreePoolWithTag(v16, 0);
          }
          goto LABEL_28;
        }
        v14 = Root->Children[0];
        if ( !Root->Children[0] )
        {
          break;
        }
      }
      else
      {
        v14 = Root->Children[1];
        if ( !v14 )
        {
          v12 = 1;
          break;
        }
      }
      Root = v14;
    }
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'HwtE');
  v16 = Pool2;
  if ( Pool2 )
  {
    LODWORD(Pool2[1].Children[0]) = CurrentThreadProcessId;
    Pool2[1].ParentValue = (unsigned __int64)&Pool2[1].Children[1];
    Pool2[1].Children[1] = (_RTL_BALANCED_NODE *)((char *)Pool2 + 32);
    RtlRbInsertNodeEx(&p_PrivHandleDemuxTable->Tree, Root, v12, Pool2);
    goto LABEL_19;
  }
  inserted = -1073741801;
LABEL_28:
  _m_prefetchw(&p_PrivHandleDemuxTable->Lock);
  Value = p_PrivHandleDemuxTable->Lock.Value;
  v21 = Value - 16;
  if ( (Value & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v21 = 0LL;
  }
  if ( (Value & 2) != 0
    || (v22 = p_PrivHandleDemuxTable->Lock.Value,
        v22 != _InterlockedCompareExchange64((volatile signed __int64 *)&p_PrivHandleDemuxTable->Lock, v21, Value)) )
  {
    ExfReleasePushLock(&p_PrivHandleDemuxTable->Lock.Value);
  }
  KeAbPostRelease((ULONG_PTR)&p_PrivHandleDemuxTable->Lock);
  KeLeaveCriticalRegion();
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return inserted;
}
