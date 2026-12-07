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

__int64 __fastcall EtwpRegisterPrivateSession(__int64 a1, unsigned __int16 a2, _WORD *a3, _DWORD *a4)
{
  __int64 v4; // r12
  bool v6; // zf
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  __int64 *v10; // rdi
  _RTL_BALANCED_NODE *v11; // rdi
  BOOLEAN v12; // si
  int v13; // eax
  _RTL_BALANCED_NODE *v14; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v16; // rbx
  unsigned int inserted; // edi
  _RTL_BALANCED_NODE *i; // rsi
  _RTL_RB_TREE *v19; // r14
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  __int64 v22; // rtt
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

  v4 = a1 + 4352;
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
  v9 = KeAbPreAcquire(v4 + 16, 0LL, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 16), (char *)v9, v4 + 16);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v11 = *(_RTL_BALANCED_NODE **)v4;
  v12 = 0;
  if ( *(_QWORD *)v4 )
  {
    while ( 1 )
    {
      v13 = PidNodeCompare(&CurrentThreadProcessId, (__int64)v11);
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
        {
          v16 = v11;
LABEL_19:
          for ( i = v16[1].Children[1]; i != (_RTL_BALANCED_NODE *)&v16[1].Right; i = i->Children[0] )
          {
            if ( *(_WORD *)&i->0 == a2 )
            {
              inserted = -1073741811;
LABEL_25:
              v19 = (_RTL_RB_TREE *)a1;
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
          v19 = (_RTL_RB_TREE *)a1;
          WORD2(v24->ParentValue) = ++*(_WORD *)(a1 + 4376);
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
            RtlRbRemoveNode(v19 + 272, v16);
            ExFreePoolWithTag(v16, 0);
          }
          goto LABEL_28;
        }
        v14 = v11->Children[0];
        if ( !v11->Children[0] )
        {
          break;
        }
      }
      else
      {
        v14 = v11->Children[1];
        if ( !v14 )
        {
          v12 = 1;
          break;
        }
      }
      v11 = v14;
    }
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'HwtE');
  v16 = Pool2;
  if ( Pool2 )
  {
    LODWORD(Pool2[1].Children[0]) = CurrentThreadProcessId;
    Pool2[1].ParentValue = (unsigned __int64)&Pool2[1].Children[1];
    Pool2[1].Children[1] = (_RTL_BALANCED_NODE *)((char *)Pool2 + 32);
    RtlRbInsertNodeEx((PRTL_RB_TREE)v4, v11, v12, Pool2);
    goto LABEL_19;
  }
  inserted = -1073741801;
LABEL_28:
  _m_prefetchw((const void *)(v4 + 16));
  v20 = *(_QWORD *)(v4 + 16);
  v21 = v20 - 16;
  if ( (v20 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v21 = 0LL;
  }
  if ( (v20 & 2) != 0
    || (v22 = *(_QWORD *)(v4 + 16), v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), v21, v20)) )
  {
    ExfReleasePushLock((_QWORD *)(v4 + 16));
  }
  KeAbPostRelease(v4 + 16);
  KeLeaveCriticalRegion();
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return inserted;
}
