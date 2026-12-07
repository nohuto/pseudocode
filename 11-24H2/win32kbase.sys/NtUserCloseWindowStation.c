/*
 * XREFs of NtUserCloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionCloseWindowStationEntryPoint
 *     UserSetLastError
 *     ValidateHwinsta
 */

BOOL NtUserCloseWindowStation(HWINSTA WindowStationHandle)
{
  BOOL v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  NTSTATUS v7; // edi
  ULONG v8; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Object = 0LL;
  if ( (int)ValidateHwinsta(WindowStationHandle, 1, 0, &Object) >= 0 )
  {
    v7 = ApiSetEditionCloseWindowStationEntryPoint((__int64)WindowStationHandle, v3, v4, v5);
    ObfDereferenceObject(Object);
    if ( v7 < 0 )
    {
      v8 = RtlNtStatusToDosError(v7);
      UserSetLastError(v8);
    }
    else
    {
      return 1;
    }
  }
  return v1;
}
