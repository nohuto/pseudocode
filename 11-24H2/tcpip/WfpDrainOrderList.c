/*
 * XREFs of WfpDrainOrderList @ 0x14015C628
 * Callers:
 *     WfpCompleteOrderEntry @ 0x14015C43C (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x14015C590 (WfpDerefOrderEntry.c)
 * Callees:
 *     IppInspectInjectReceiveEx @ 0x14000BDB0 (IppInspectInjectReceiveEx.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BDD84 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C046C (WfpAcquireSpinLock.c)
 *     WfpDerefOrderEntry @ 0x14015C590 (WfpDerefOrderEntry.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void WfpDrainOrderList()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  int v4; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_140230F78, &LockHandle);
    v1 = 0LL;
    if ( (__int64 *)qword_140230F68 != &qword_140230F68 && *(_DWORD *)(qword_140230F68 + 36) )
    {
      v1 = qword_140230F68;
      if ( *(__int64 **)(qword_140230F68 + 8) != &qword_140230F68
        || (v2 = *(_QWORD *)qword_140230F68, *(_QWORD *)(*(_QWORD *)qword_140230F68 + 8LL) != qword_140230F68) )
      {
        __fastfail(3u);
      }
      qword_140230F68 = *(_QWORD *)qword_140230F68;
      *(_QWORD *)(v2 + 8) = &qword_140230F68;
      *(_DWORD *)(v1 + 44) = 0;
    }
    WfpReleaseSmallWriteLock(v0, &LockHandle);
    if ( !v1 )
      break;
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v1 + 32), *(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 56));
    }
    else if ( !*(_DWORD *)(v1 + 32) )
    {
      IppInspectInjectReceiveEx(*(_DWORD *)(v1 + 24), 1, *(_DWORD *)(v1 + 28), 0, *(_QWORD *)(v1 + 16), 0, v4, 0, 0);
    }
    WfpDerefOrderEntry(v1);
  }
}
