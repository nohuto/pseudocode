/*
 * XREFs of TtmpDeleteQueue
 * Callers:
 *     <none>
 * Callees:
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogQueueDestroyed
 *     TtmpAcquireSessionLock
 *     TtmpDereferenceSessionMaybeLast
 */

void __fastcall TtmpDeleteQueue(__int64 a1)
{
  __int64 v2; // rdx
  volatile signed __int32 *v3; // rdi
  _QWORD *v4; // rax
  _QWORD **v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  TtmpAcquireSessionLock();
  v2 = *(_QWORD *)a1;
  v3 = *(volatile signed __int32 **)(a1 + 16);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v4 = *(_QWORD **)(a1 + 8), *v4 != a1) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *v4 = v2;
  *(_QWORD *)(v2 + 8) = v4;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmpDereferenceSessionMaybeLast(v3);
  ExDeleteResourceLite((PERESOURCE)(a1 + 24));
  v5 = (_QWORD **)(a1 + 152);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 )
    {
      goto LABEL_9;
    }
    v7 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
    {
      goto LABEL_9;
    }
    *v5 = v7;
    v7[1] = v5;
    ExFreePoolWithTag(v6, 'qmtT');
  }
  TtmiLogQueueDestroyed(a1);
}
