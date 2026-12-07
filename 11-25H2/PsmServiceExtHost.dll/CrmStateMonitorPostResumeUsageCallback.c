/*
 * XREFs of CrmStateMonitorPostResumeUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorPostResumeUsageCheck
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorPostResumeUsageCallback(__int64 a1, int a2, int *a3)
{
  int v3; // ebp
  __int64 v4; // rax
  __int64 v6; // rdi
  _RTL_SRWLOCK *v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v4 = 96LL;
  if ( a2 != 24 )
  {
    v4 = 120LL;
  }
  v6 = a1 - v4;
  CempLockAcquireExclusive(a1 - v4 + 8);
  if ( a2 == 24 )
  {
    *(_DWORD *)(v6 + 4LL * ((*(_DWORD *)(v6 + 168))++ & 3) + 152) = v3;
  }
  else
  {
    *(_DWORD *)(v6 + 4LL * ((*(_DWORD *)(v6 + 188))++ & 3) + 172) = v3;
  }
  v8 = CrmStateMonitorPostResumeUsageCheck(v6);
  if ( v8 )
  {
    CrmStateMonitorStateSet(v7, &v8, 4uLL, 1);
  }
  *(_DWORD *)(v6 + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v6 + 8));
}
