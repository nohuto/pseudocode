/*
 * XREFs of CiSchedulerRemoveThread
 * Callers:
 *     CiThreadCleanup
 * Callees:
 *     CiLogThreadBuffering
 */

void __fastcall CiSchedulerRemoveThread(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx

  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  if ( byte_1400090D0 )
  {
    CiLogThreadBuffering((__int64)a1, 0);
  }
  KeUpdateThreadTag(a1[12], 0LL);
  v2 = a1[10];
  v3 = a1[9];
  v4 = (_QWORD *)a1[11];
  if ( *(_QWORD **)(v2 + 8) != a1 + 10 || (_QWORD *)*v4 != a1 + 10 )
  {
    goto LABEL_10;
  }
  *v4 = v2;
  *(_QWORD *)(v2 + 8) = v4;
  if ( v4 == (_QWORD *)v2 )
  {
    v5 = v3 + 16;
    v6 = *(_QWORD *)(v3 + 16);
    if ( *(_QWORD *)(v6 + 8) == v5 )
    {
      v7 = *(_QWORD **)(v5 + 8);
      if ( *v7 == v5 )
      {
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        goto LABEL_9;
      }
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_9:
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
