/*
 * XREFs of CrmStateMonitorDisconnectedStandbyCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 *     CrmStateRoutineConnectedStandby
 *     CrmStateRoutineSebLevel
 */

void __fastcall CrmStateMonitorDisconnectedStandbyCallback(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 64LL;
  if ( a2 != 8 )
  {
    v3 = 88LL;
  }
  v6 = a1 - v3;
  CempLockAcquireExclusive(a1 - v3 + 8);
  if ( a2 == 8 )
  {
    *(_DWORD *)(v6 + 112) = CrmStateRoutineConnectedStandby(a3);
  }
  else
  {
    *(_DWORD *)(v6 + 116) = CrmStateRoutineSebLevel((__int64)a3);
  }
  if ( !*(_DWORD *)(v6 + 112) || (v7 = 1, *(_DWORD *)(v6 + 116)) )
  {
    v7 = 0;
  }
  v8 = v7;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)v6, &v8, 4uLL, 1);
  *(_DWORD *)(v6 + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v6 + 8));
}
