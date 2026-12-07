/*
 * XREFs of PsSetProcessTelemetryAppState
 * Callers:
 *     DbgkForwardException
 *     EtwpPsProvProcessEnumCallback
 *     PspExitProcess
 *     PsSetProcessFaultInformation
 * Callees:
 *     EtwTraceAppStateChange
 *     PsGetProcessDeepFreezeStats
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 */

__int64 __fastcall PsSetProcessTelemetryAppState(PEPROCESS Process, int a2)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 v5; // r13
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  unsigned __int64 ReadyTime; // rcx
  __int64 v9; // r15
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h]
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 UserTime; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  unsigned __int64 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+74h] [rbp-Ch]

  CurrentThread = KeGetCurrentThread();
  UserTime = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v18 = 0;
  do
  {
    PsGetProcessDeepFreezeStats((__int64)Process, &v11);
    v5 = *((_QWORD *)&v11 + 1);
    v6 = 0;
    v7 = *((_QWORD *)&v11 + 1) - v12 - (unsigned __int64)Process[3].SchedulingGroup;
    PspLockProcessExclusive((__int64)Process, (__int64)CurrentThread);
    ReadyTime = Process[3].ReadyTime;
    v9 = v11;
    if ( ReadyTime >> 61 != 3 && Process[3].UserTime <= (unsigned __int64)v11 )
    {
      UserTime = Process[3].UserTime;
      v18 = ReadyTime >> 61;
      v15 = ReadyTime & 0x1FFFFFFFFFFFFFFFLL;
      if ( a2 == 5 && ReadyTime >> 61 == 1 )
      {
        a2 = 6;
      }
      v6 = 1;
      Process[3].UserTime = v11;
      Process[3].ReadyTime = v7 ^ (v7 ^ ((__int64)a2 << 61)) & 0xE000000000000000uLL;
    }
    PspUnlockProcessExclusive((__int64)Process, (__int64)CurrentThread);
  }
  while ( Process[3].ReadyTime >> 61 != 3 && !v6 );
  if ( v6 )
  {
    v17 = v12;
    v13[0] = v9;
    v13[1] = v5;
    v16 = v7;
    v19 = a2;
    EtwTraceAppStateChange(Process, (__int64)v13);
  }
  return v6;
}
