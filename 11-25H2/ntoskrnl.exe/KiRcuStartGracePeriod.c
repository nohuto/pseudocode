/*
 * XREFs of KiRcuStartGracePeriod
 * Callers:
 *     CcDecrementVolumeUseCountWithDelete
 *     KeRcuFreePool
 *     KeRcuSynchronize
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiRcuFlushCompleted
 *     KiRcuForEachParticipatingCpu
 */

void __fastcall KiRcuStartGracePeriod(_QWORD *a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140F11E58);
  v3 = qword_140F11E68 + 1;
  a1[2] = qword_140F11E68 + 1;
  v4 = (_QWORD *)qword_140F11E78;
  if ( *(__int64 **)qword_140F11E78 != &qword_140F11E70 )
  {
    __fastfail(3u);
  }
  a1[1] = qword_140F11E78;
  *a1 = &qword_140F11E70;
  *v4 = a1;
  qword_140F11E78 = (__int64)a1;
  qword_140F11E68 = v3;
  KeReleaseSpinLock(&qword_140F11E58, v2);
  v5 = 0;
  v9 = 0;
  KiRcuForEachParticipatingCpu(v6, &v9, v7, v8);
  if ( v9 )
  {
    LOBYTE(v5) = (a1[3] & 0xFFFFFFFFFFFFFFFCuLL) < 8;
    KiRcuFlushCompleted(v5);
  }
}
