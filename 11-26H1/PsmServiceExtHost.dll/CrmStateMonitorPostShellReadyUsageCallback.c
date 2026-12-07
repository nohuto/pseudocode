/*
 * XREFs of CrmStateMonitorPostShellReadyUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorPostShellReadyUsageCheck
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorPostShellReadyUsageCallback(__int64 a1, int a2, int *a3)
{
  int v3; // ebp
  __int64 v4; // rax
  __int64 v6; // rdi
  _RTL_SRWLOCK *v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v4 = 88LL;
  if ( a2 != 24 )
  {
    v4 = 112LL;
  }
  v6 = a1 - v4;
  CempLockAcquireExclusive(a1 - v4 + 8);
  if ( a2 == 24 )
  {
    *(_DWORD *)(v6 + 4LL * ((*(_DWORD *)(v6 + 160))++ & 3) + 144) = v3;
  }
  else
  {
    *(_DWORD *)(v6 + 4LL * ((*(_DWORD *)(v6 + 180))++ & 3) + 164) = v3;
  }
  v8 = CrmStateMonitorPostShellReadyUsageCheck(v6);
  if ( v8 )
  {
    CrmStateMonitorStateSet(v7, &v8, 4uLL, 1);
  }
  *(_DWORD *)(v6 + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v6 + 8));
}
