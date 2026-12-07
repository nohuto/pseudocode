/*
 * XREFs of CiSchedulerAddThread
 * Callers:
 *     CiThreadCreate
 * Callees:
 *     CiSchedulerSetPriority
 *     CiSystemUpdateThreadTag
 */

void __fastcall CiSchedulerAddThread(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  v4 = (_QWORD *)(a1 + 32);
  if ( (_QWORD *)*v4 == v4 )
  {
    v5 = qword_140009238;
    v6 = (_QWORD *)(a1 + 16);
    if ( (_UNKNOWN *)*qword_140009238 != &CiScheduledTaskIndexListHead )
    {
      goto LABEL_6;
    }
    *v6 = &CiScheduledTaskIndexListHead;
    *(_QWORD *)(a1 + 24) = v5;
    *v5 = v6;
    qword_140009238 = (_QWORD *)(a1 + 16);
  }
  *(_BYTE *)(a2 + 107) = -1;
  v7 = (_QWORD *)(a2 + 80);
  v8 = *(_QWORD **)(a1 + 40);
  if ( (_QWORD *)*v8 != v4 )
  {
LABEL_6:
    __fastfail(3u);
  }
  *v7 = v4;
  *(_QWORD *)(a2 + 88) = v8;
  *v8 = v7;
  *(_QWORD *)(a1 + 40) = v7;
  CiSchedulerSetPriority(a2);
  CiSystemUpdateThreadTag(a2, *(_DWORD *)(a1 + 192));
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
