/*
 * XREFs of NtUserGetRegisteredRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetRegisteredRawInputDevices
 *     UserSetLastError
 */

ULONG NtUserGetRegisteredRawInputDevices(
        PRAWINPUTDEVICE RawInputDevices,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG RegisteredRawInputDevices; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  v11 = 0LL;
  v10[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  if ( RawInputDeviceSize == 16 )
  {
    RegisteredRawInputDevices = GetRegisteredRawInputDevices(RawInputDevices, (ULONG64)RawInputDeviceCount);
  }
  else
  {
    RegisteredRawInputDevices = -1;
    UserSetLastError(87);
  }
  if ( v10[0] )
  {
    v7 = v11;
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return RegisteredRawInputDevices;
}
