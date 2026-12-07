/*
 * XREFs of NtUserGetRegisteredRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _GetRegisteredRawInputDevices
 *     UserSetLastError
 */

ULONG NtUserGetRegisteredRawInputDevices(
        PRAWINPUTDEVICE RawInputDevices,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  AtomicExecutionCheck *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG RegisteredRawInputDevices; // ebx

  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::EnforceConsistency(v6);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( RawInputDeviceSize == 16 )
  {
    RegisteredRawInputDevices = GetRegisteredRawInputDevices(RawInputDevices, (ULONG64)RawInputDeviceCount);
  }
  else
  {
    RegisteredRawInputDevices = -1;
    UserSetLastError(87);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return RegisteredRawInputDevices;
}
