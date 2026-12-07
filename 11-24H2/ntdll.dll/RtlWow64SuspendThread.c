/*
 * XREFs of RtlWow64SuspendThread
 * Callers:
 *     <none>
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     NtClose
 *     NtSuspendThread
 *     RtlpWow64IsNinjaSuspendRequiredForThread
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64OpenThreadProcess
 *     RtlpWow64SuspendThread
 */

__int64 __fastcall RtlWow64SuspendThread(HANDLE SourceHandle, PULONG PreviousSuspendCount)
{
  __int64 v4; // rdx
  int IsNinjaSuspendRequiredForThread; // ebx
  int v6; // eax
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF

  if ( !(unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
  {
    return RtlpWow64SuspendThread(SourceHandle, 0LL, PreviousSuspendCount);
  }
  Handle = 0LL;
  v9 = 0;
  *(_OWORD *)v8 = 0LL;
  IsNinjaSuspendRequiredForThread = RtlpWow64OpenThreadProcess(SourceHandle, v4, 0LL, &Handle, (_CLIENT_ID *)v8);
  if ( IsNinjaSuspendRequiredForThread >= 0 )
  {
    IsNinjaSuspendRequiredForThread = RtlpWow64IsNinjaSuspendRequiredForThread(Handle, (void **)v8, &v9);
    if ( IsNinjaSuspendRequiredForThread >= 0 )
    {
      if ( v9 )
      {
        v6 = RtlpWow64NinjaSuspendThread(Handle, SourceHandle, (void **)v8, PreviousSuspendCount);
      }
      else
      {
        v6 = NtSuspendThread(SourceHandle, PreviousSuspendCount);
      }
      IsNinjaSuspendRequiredForThread = v6;
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)IsNinjaSuspendRequiredForThread;
}
