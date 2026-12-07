/*
 * XREFs of EtwRegisterSecurityProvider
 * Callers:
 *     <none>
 * Callees:
 *     NtTraceControl
 *     RtlNtStatusToDosError
 *     RtlSetLastWin32Error
 */

ULONG EtwRegisterSecurityProvider(void)
{
  NTSTATUS v0; // eax
  ULONG v1; // ebx
  LONG v2; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ReturnLength = 0;
  v0 = NtTraceControl(EtwRegisterSecurityProv, 0LL, 0, 0LL, 0, &ReturnLength);
  if ( !v0 )
  {
    return 0;
  }
  v2 = RtlNtStatusToDosError(v0);
  v1 = v2;
  if ( v2 )
  {
    RtlSetLastWin32Error(v2);
  }
  return v1;
}
