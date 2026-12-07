/*
 * XREFs of AcpiPrmNotifyInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     AcpiAcquirePrmInterface
 */

__int64 __fastcall AcpiPrmNotifyInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rax

  v2 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( v2 )
  {
    v3 = 0;
    v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
    }
    if ( !v4 )
    {
      _InterlockedExchange(&AcpiPrmContext, 0);
      ExWaitForRundownProtectionRelease(&RunRef);
      if ( UnicodeString.Buffer )
      {
        ExFreePoolWithTag(UnicodeString.Buffer, 'FpcA');
        UnicodeString.Buffer = 0LL;
        *(_DWORD *)&UnicodeString.Length = 0;
      }
    }
  }
  else
  {
    v3 = AcpiAcquirePrmInterface(*((UNICODE_STRING **)NotificationStructure + 5), 1, dword_14008B838);
    if ( v3 >= 0 )
    {
      ExInitializeRundownProtection(&RunRef);
      _InterlockedExchange(&AcpiPrmContext, 2);
    }
    else
    {
      _InterlockedExchange(&AcpiPrmContext, 0);
    }
  }
  return (unsigned int)v3;
}
