/*
 * XREFs of ?FxLibraryCreateDevice@@YAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall FxLibraryCreateDevice(_UNICODE_STRING *DeviceName)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 result; // rax
  NTSTATUS Device; // eax
  _KEVENT *Pool2; // rax
  FxCompanionLibrary *v7; // rbx
  unsigned int v8; // ebx

  v2 = 0;
  while ( 1 )
  {
    v3 = v2++;
    result = RtlUnicodeStringPrintf(DeviceName, (wchar_t *)L"%s%d", L"\\Device\\KMDF", v3);
    if ( (int)result < 0 )
    {
      break;
    }
    Device = IoCreateDevice(
               FxLibraryGlobals.DriverObject,
               0,
               DeviceName,
               FILE_DEVICE_UNKNOWN,
               0,
               0,
               &FxLibraryGlobals.LibraryDeviceObject);
    if ( Device != STATUS_OBJECT_NAME_COLLISION )
    {
      if ( Device >= 0 )
      {
        FxLibraryGlobals.LibraryDeviceObject->Flags &= ~0x80u;
      }
      Pool2 = (_KEVENT *)ExAllocatePool2(0x40uLL, 0x38uLL, 'rDxF');
      v7 = (FxCompanionLibrary *)Pool2;
      if ( Pool2 )
      {
        Pool2[1].Header.LockNV = 0;
        Pool2[1].Header.WaitListHead.Flink = 0LL;
        KeInitializeEvent(Pool2, SynchronizationEvent, 1u);
        v7->m_RdNonPnPDevice = 0LL;
        v7->m_RdNonPnPFile = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      FxLibraryGlobals.CompanionLibrary = v7;
      if ( v7 )
      {
        return 0;
      }
      else
      {
        v8 = -1073741801;
        if ( WdfLdrDbgPrintOn )
        {
          DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
          DbgPrintEx(0x65u, 0, "ERROR: Initializing companion library failed 0x%x\n", -1073741801);
        }
      }
      return v8;
    }
  }
  return result;
}
