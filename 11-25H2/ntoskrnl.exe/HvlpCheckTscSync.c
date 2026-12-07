/*
 * XREFs of HvlpCheckTscSync
 * Callers:
 *     HvlPhase2Initialize
 *     HvlpPowerStateCallback
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

NTSTATUS HvlpCheckTscSync()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rdi
  NTSTATUS result; // eax
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h]
  __int128 v8; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  __int128 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  _BYTE v16[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v17[2064]; // [rsp+B8h] [rbp-48h] BYREF

  v9 = 0LL;
  LODWORD(v10) = 0;
  v8 = 0LL;
  LODWORD(v7) = 0;
  v12 = 0LL;
  v11 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v8, 1, (__int64)v16, 16LL, 0LL, 0LL, 0LL);
  v1 = HvlpAcquireHypercallPage((__int64)&v6, 2, (__int64)v17, 1032LL);
  v2 = v7;
  v3 = v10;
  v4 = v1;
  *(_DWORD *)v0 = 14;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v3, v2) )
  {
    v11 = *(_OWORD *)v4;
    v12 = v4[2];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v6);
  result = HvlpReleaseHypercallPage((unsigned int *)&v8);
  if ( BYTE1(v11) )
  {
    if ( (_BYTE)v11 )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v11 + 8;
      v15 = 8LL;
      v14 = &v12;
      return HvlpWriteEventLog(&HV_EVENTLOG_TSC_SYNC_FAILED, 2u, &UserData);
    }
  }
  return result;
}
