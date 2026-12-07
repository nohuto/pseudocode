/*
 * XREFs of IoReportRootDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmSetDeviceRegProp
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetRootDeviceId
 *     KeLeaveCriticalRegion
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpCleanupDeviceRegistryValues
 *     PnpRequestDeviceAction
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

NTSTATUS __stdcall IoReportRootDevice(PDRIVER_OBJECT DriverObject)
{
  PDRIVER_EXTENSION DriverExtension; // r14
  HANDLE v3; // rdi
  NTSTATUS result; // eax
  NTSTATUS appended; // ebx
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 v7; // rcx
  __int16 v8; // si
  int v9; // eax
  char v10; // si
  HANDLE v11; // r8
  wchar_t *pszFormat; // [rsp+30h] [rbp-D8h]
  ULONG v13; // [rsp+38h] [rbp-D0h]
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING SourceString; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h] BYREF
  HANDLE v17; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-88h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+90h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-70h] BYREF
  _WORD v21[200]; // [rsp+A8h] [rbp-60h] BYREF
  char v22; // [rsp+238h] [rbp+130h] BYREF

  DriverExtension = DriverObject->DriverExtension;
  SourceString.Buffer = v21;
  *(_QWORD *)&DestinationString.Length = 26345472LL;
  *(_QWORD *)&SourceString.Length = 26214400LL;
  LODWORD(v16) = 0;
  LOWORD(v14) = 0;
  v3 = 0LL;
  v17 = 0LL;
  DestinationString.Buffer = (wchar_t *)&v22;
  P = 0LL;
  result = IopGetRootDeviceId(&DriverExtension->ServiceKeyName, &SourceString);
  if ( result < 0 )
  {
    return result;
  }
  if ( SourceString.Length > 0x18Eu )
  {
    return STATUS_OBJECT_NAME_INVALID;
  }
  RtlCopyUnicodeString(&DestinationString, &SourceString);
  appended = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( appended >= 0 )
  {
    PpDevNodeLockTree(1);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    appended = RtlAppendUnicodeToString(&SourceString, L"\\");
    if ( appended < 0 )
    {
      v3 = v17;
      goto LABEL_19;
    }
    ppszDestEnd = &v21[(unsigned __int64)SourceString.Length >> 1];
    RtlStringCchPrintfExW(
      ppszDestEnd,
      (400 - (unsigned __int64)SourceString.Length) >> 1,
      &ppszDestEnd,
      0LL,
      0,
      L"%04u",
      0LL);
    v7 = &ppszDestEnd[-((unsigned __int64)SourceString.Length >> 1)] - v21;
    if ( (_DWORD)v7 == -1 )
    {
      v8 = 400 - SourceString.Length;
    }
    else
    {
      v8 = 2 * v7;
    }
    SourceString.Length += v8;
    v9 = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, (__int64)SourceString.Buffer, 983103, &v17, &v14, 0);
    v10 = v14;
    appended = v9;
    v3 = v17;
    if ( v9 < 0 )
    {
      goto LABEL_16;
    }
    if ( (_BYTE)v14 )
    {
      v11 = v17;
      v13 = DestinationString.Length + 4;
      pszFormat = DestinationString.Buffer;
      *(_DWORD *)&DestinationString.Buffer[((unsigned __int64)v13 >> 1) - 2] = 0;
      appended = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, SourceString.Buffer, v11, 2, 7u, pszFormat, v13, 0);
      if ( appended >= 0 )
      {
        LODWORD(v16) = 32;
        appended = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, SourceString.Buffer, v3, 11, 4u, &v16, 4u, 0);
        if ( appended >= 0 )
        {
          BYTE1(v14) = -1;
          appended = PnpSetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)SourceString.Buffer,
                       1,
                       (__int64)v3,
                       0LL,
                       (__int64)&DEVPKEY_Device_Reported,
                       17,
                       (__int64)&v14 + 1,
                       1u,
                       0);
          if ( appended >= 0 )
          {
            appended = CmSetDeviceRegProp(
                         *(__int64 *)&PiPnpRtlCtx,
                         SourceString.Buffer,
                         v3,
                         5,
                         1u,
                         (_DWORD *)DriverExtension->ServiceKeyName.Buffer,
                         (unsigned int)DriverExtension->ServiceKeyName.Length + 2,
                         0);
            if ( appended >= 0 )
            {
              DriverObject->Flags |= 0x800u;
              PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 8, 0, 0LL, 0LL, 0LL, 0LL);
              goto LABEL_19;
            }
          }
        }
      }
LABEL_16:
      if ( v10 )
      {
        CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, SourceString.Buffer, 0);
        PnpCleanupDeviceRegistryValues(&SourceString.Length);
      }
    }
  }
LABEL_19:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  PpDevNodeUnlockTree(1);
  if ( v3 )
  {
    ZwClose(v3);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return appended;
}
