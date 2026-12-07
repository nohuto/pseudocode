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
  unsigned __int64 v6; // rsi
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
  __int64 v18; // [rsp+98h] [rbp-21h]
  __int64 *v19; // [rsp+A0h] [rbp-19h]
  __int64 v20; // [rsp+A8h] [rbp-11h]
  char *v21; // [rsp+B0h] [rbp-9h]
  __int64 v22; // [rsp+B8h] [rbp-1h]
  char *v23; // [rsp+C0h] [rbp+7h]
  __int64 v24; // [rsp+C8h] [rbp+Fh]
  _FILETIME *v25; // [rsp+D0h] [rbp+17h]
  __int64 v26; // [rsp+D8h] [rbp+1Fh]

  FileTime = 0LL;
  v10 = 0LL;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  v12 = FileTime;
  SystemTimeToFileTime((const SYSTEMTIME *)Context + 47, &v10);
  v4 = v12;
  v11 = v10;
  v5 = v10;
  if ( *(_QWORD *)&v12 < *(unsigned __int64 *)&v10
    || (v6 = *(_QWORD *)&v12 - *(_QWORD *)&v10, *(_QWORD *)&v12 - *(_QWORD *)&v10 >= 0x430E234000uLL) )
  {
    if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 0x400000000004LL) )
    {
      v17 = Context + 752;
      v19 = &v9;
      v18 = 16LL;
      v21 = Context + 768;
      LOBYTE(v9) = 1;
      v23 = Context + 836;
      v20 = 1LL;
      v25 = &v12;
      v22 = 68LL;
      v24 = 68LL;
      v12 = (_FILETIME)0x2000000LL;
      v26 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v8, byte_1800CC8CF, 0LL, 0LL, 7u, &v16, v9);
    }
    CrmSystemTimeToTelemetryWindow(&SystemTime, (LPSYSTEMTIME)Context + 47);
    SystemTimeToFileTime((const SYSTEMTIME *)Context + 47, &v10);
    v11 = v10;
    v5 = v10;
    v6 = *(_QWORD *)&v4 - *(_QWORD *)&v10;
    memset_0(Context + 768, 0, 0x44uLL);
    memset_0(Context + 836, 0, 0x44uLL);
  }
  v7 = CrmGlobalsPollTelemetryRegistration(
         (__int64)Context,
         *((_RTL_SRWLOCK **)Context + 69),
         1 << (v6 / 0x218711A00LL),
         0);
  CrmGlobalsPollTelemetryRegistration((__int64)Context, *((_RTL_SRWLOCK **)Context + 68), 1 << (v6 / 0x218711A00LL), v7);
  DueTime.QuadPart = *(_QWORD *)&v5 + 9000000000LL * ((unsigned int)(v6 / 0x218711A00LL) + 1);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)Context + 56);
  if ( TpIsTimerSet(*((PTP_TIMER *)Context + 93)) )
  {
    TpSetTimer(*((PTP_TIMER *)Context + 93), &DueTime, 0, 0);
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)Context + 56);
}
