/*
 * XREFs of CrmGlobalsPeriodicTelemetry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmGlobalsPollTelemetryRegistration
 *     CrmSystemTimeToTelemetryWindow
 *     memset_0
 */

void __fastcall CrmGlobalsPeriodicTelemetry(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_TIMER Timer)
{
  _FILETIME v4; // rdi
  _FILETIME v5; // rbx
  unsigned __int64 v6; // r14
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-89h] BYREF
  _FILETIME v10; // [rsp+38h] [rbp-81h] BYREF
  _FILETIME v11; // [rsp+40h] [rbp-79h]
  _FILETIME v12; // [rsp+48h] [rbp-71h] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp-69h] BYREF
  LARGE_INTEGER DueTime; // [rsp+58h] [rbp-61h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+70h] [rbp-49h] BYREF
  char *v17; // [rsp+90h] [rbp-29h]
  int v18; // [rsp+98h] [rbp-21h]
  int v19; // [rsp+9Ch] [rbp-1Dh]
  __int64 *v20; // [rsp+A0h] [rbp-19h]
  int v21; // [rsp+A8h] [rbp-11h]
  int v22; // [rsp+ACh] [rbp-Dh]
  char *v23; // [rsp+B0h] [rbp-9h]
  int v24; // [rsp+B8h] [rbp-1h]
  int v25; // [rsp+BCh] [rbp+3h]
  char *v26; // [rsp+C0h] [rbp+7h]
  int v27; // [rsp+C8h] [rbp+Fh]
  int v28; // [rsp+CCh] [rbp+13h]
  _FILETIME *v29; // [rsp+D0h] [rbp+17h]
  int v30; // [rsp+D8h] [rbp+1Fh]
  int v31; // [rsp+DCh] [rbp+23h]

  FileTime = 0LL;
  v10 = 0LL;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  v12 = FileTime;
  SystemTimeToFileTime((const SYSTEMTIME *)(Context + 760), &v10);
  v4 = v12;
  v11 = v10;
  v5 = v10;
  if ( *(_QWORD *)&v12 < *(unsigned __int64 *)&v10
    || (v6 = *(_QWORD *)&v12 - *(_QWORD *)&v10, *(_QWORD *)&v12 - *(_QWORD *)&v10 >= 0x430E234000uLL) )
  {
    if ( (unsigned int)dword_1800E82E8 > 5 && tlgKeywordOn((__int64)&dword_1800E82E8, 0x400000000004LL) )
    {
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v20 = &v9;
      v23 = Context + 776;
      v26 = Context + 844;
      v29 = &v12;
      v17 = Context + 760;
      v18 = 16;
      LOBYTE(v9) = 1;
      v21 = 1;
      v24 = 68;
      v27 = 68;
      v12 = (_FILETIME)0x2000000LL;
      v30 = 8;
      tlgWriteTransfer_EventWriteTransfer(v8, byte_1800D1C47, 0LL, 0LL, 7u, &v16, v9);
    }
    CrmSystemTimeToTelemetryWindow(&SystemTime, (LPSYSTEMTIME)(Context + 760));
    SystemTimeToFileTime((const SYSTEMTIME *)(Context + 760), &v10);
    v11 = v10;
    v5 = v10;
    v6 = *(_QWORD *)&v4 - *(_QWORD *)&v10;
    memset_0(Context + 776, 0, 0x44uLL);
    memset_0(Context + 844, 0, 0x44uLL);
  }
  v7 = CrmGlobalsPollTelemetryRegistration(
         (__int64)Context,
         *((_RTL_SRWLOCK **)Context + 70),
         1 << (v6 / 0x218711A00LL),
         0);
  CrmGlobalsPollTelemetryRegistration((__int64)Context, *((_RTL_SRWLOCK **)Context + 69), 1 << (v6 / 0x218711A00LL), v7);
  DueTime.QuadPart = *(_QWORD *)&v5 + 9000000000LL * ((unsigned int)(v6 / 0x218711A00LL) + 1);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)Context + 57);
  if ( TpIsTimerSet(*((PTP_TIMER *)Context + 94)) )
  {
    TpSetTimer(*((PTP_TIMER *)Context + 94), &DueTime, 0, 0);
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)Context + 57);
}
