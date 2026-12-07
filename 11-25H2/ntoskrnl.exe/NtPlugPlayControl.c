/*
 * XREFs of NtPlugPlayControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetSetDeviceStatus
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  SIZE_T v4; // rsi
  __int64 v5; // rbp
  unsigned __int8 PreviousMode; // di
  __int64 *v8; // rbx
  PVOID v9; // r14
  __int64 (__fastcall *v10)(__int64, unsigned __int16 *, unsigned int, char); // rax
  NTSTATUS DeviceInterfaceEnabled; // eax
  NTSTATUS v12; // ebx
  int v13; // eax
  char *Pool2; // rax
  NTSTATUS v15; // r12d

  v4 = PnPControlDataLength;
  v5 = (unsigned int)PnPControlClass;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (unsigned int)v5 >= 0x18 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v8 = &PlugPlayHandlerTable[3 * v5];
  if ( *(_DWORD *)v8 != (_DWORD)v5 )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( !v8 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !v8[1] )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( *((_DWORD *)v8 + 1) != (_DWORD)v4 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( PsIsCurrentThreadInServerSilo() && !*((_BYTE *)v8 + 16) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( PreviousMode )
  {
    if ( (_DWORD)v4 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
      v9 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v15 = PiControlCopyUserModeCallersBuffer(Pool2, PnPControlData, v4, 4, PreviousMode, 1);
      if ( v15 < 0 )
      {
        ExFreePoolWithTag(v9, 0);
        return v15;
      }
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = PnPControlData;
  }
  v10 = (__int64 (__fastcall *)(__int64, unsigned __int16 *, unsigned int, char))v8[1];
  if ( (char *)v10 == (char *)PiControlGetDeviceInterfaceEnabled )
  {
    DeviceInterfaceEnabled = PiControlGetDeviceInterfaceEnabled(
                               (unsigned int)v5,
                               (unsigned __int16 *)v9,
                               (unsigned int)v4,
                               PreviousMode);
  }
  else if ( v10 == PiControlGetSetDeviceStatus )
  {
    DeviceInterfaceEnabled = PiControlGetSetDeviceStatus((unsigned int)v5, (unsigned __int16 *)v9, v4, PreviousMode);
  }
  else
  {
    DeviceInterfaceEnabled = guard_dispatch_icall_no_overrides((unsigned int)v5, v9, (unsigned int)v4, PreviousMode);
  }
  v12 = DeviceInterfaceEnabled;
  if ( (DeviceInterfaceEnabled & 0xC0000000) != 0xC0000000 || DeviceInterfaceEnabled == STATUS_BUFFER_TOO_SMALL )
  {
    if ( PreviousMode )
    {
      if ( (_DWORD)v4 )
      {
        if ( PnPControlData )
        {
          v13 = PiControlCopyUserModeCallersBuffer((char *)PnPControlData, v9, v4, 4, PreviousMode, 0);
          if ( v13 < 0 )
          {
            v12 = v13;
          }
        }
      }
    }
  }
  if ( v12 == STATUS_DELETE_PENDING )
  {
    v12 = STATUS_NO_SUCH_DEVICE;
  }
  if ( PreviousMode )
  {
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  return v12;
}
