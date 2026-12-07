/*
 * XREFs of PopSleepstudyCaptureResiliencyStatistics
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PopAcquireRwLockShared
 *     PopCalculateTotalHwDripsResidency
 *     PopDiagTraceCsResiliencyEnter
 *     PopDiagTraceCsResiliencyExit
 *     PopDiagTraceCsResiliencyStats
 *     PopReleaseRwLock
 */

void __fastcall PopSleepstudyCaptureResiliencyStatistics(_QWORD *a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // r14
  _QWORD v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v13[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-ACh]
  __int64 v15; // [rsp+80h] [rbp-88h]
  int v16; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-78h]
  int v18; // [rsp+98h] [rbp-70h]
  int v19[60]; // [rsp+A8h] [rbp-60h] BYREF

  v19[1] = 0;
  v14 = 0;
  memset_0(v13, 0, 0x44uLL);
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0C758);
  *(_OWORD *)&v12[1] = xmmword_140F0C7D0;
  PopReleaseRwLock((signed __int64 *)&xmmword_140F0C758);
  if ( a4 )
  {
    PopDiagTraceCsResiliencyEnter(a2, a3, (__int128 *)&v12[1]);
  }
  else
  {
    v8 = (a1[13] - a1[2]) / 0xAuLL;
    v9 = PopCalculateTotalHwDripsResidency(a1[9], a1[11], v8);
    v10 = 0LL;
    if ( v9 != -1 )
    {
      v10 = v9;
    }
    qword_140E27F18 += v10;
    v11 = a1[12] - a1[10];
    qword_140E27F20 += v11;
    if ( qword_140E67978 )
    {
      guard_dispatch_icall_no_overrides((__int64)v13);
    }
    qword_140E27FB8 = v15;
    dword_140E27FC0 = v16;
    qword_140E27FA8 = v17;
    dword_140E27FB0 = v18;
    memset_0(v19, 0, sizeof(v19));
    PopDiagTraceCsResiliencyExit((__int64)v19, a2, a3, (__int64)&v12[1], v8, v10, v11, (__int64)v13);
    PopDiagTraceCsResiliencyStats(v19);
  }
}
