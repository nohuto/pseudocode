/*
 * XREFs of ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 * Callers:
 *     _OpenDesktop
 *     EditionCreateWindowStationEntryPointEx
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 */

__int64 __fastcall ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
        int a1,
        struct _OBJECT_ATTRIBUTES *a2,
        unsigned __int16 (*a3)[256],
        struct _OBJECT_ATTRIBUTES *a4,
        struct _SECURITY_QUALITY_OF_SERVICE *a5,
        void **a6,
        struct _UNICODE_STRING *DestinationString,
        unsigned __int16 **a8)
{
  __int64 v11; // rcx
  int ProcessLuid; // ebx
  __int64 UserSessionState; // rax
  ULONG64 ObjectName; // rdx
  WCHAR *v15; // rax
  __int64 Length; // rcx
  ULONG64 v17; // rdx
  unsigned int MaximumLength; // edx
  USHORT v19; // ax
  unsigned __int16 *v20; // rax
  PVOID SecurityQualityOfService; // rdx
  PVOID SecurityDescriptor; // rcx
  __int64 v23; // rdx
  __int64 v25; // [rsp+40h] [rbp-98h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE Destination; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int16 **v27; // [rsp+58h] [rbp-80h]
  struct _OBJECT_ATTRIBUTES v28[2]; // [rsp+60h] [rbp-78h] BYREF

  v27 = a8;
  v25 = 0LL;
  memset(v28, 0, 48);
  RtlCopyFromUser(v28, a2, 0x30uLL);
  *a4 = v28[0];
  a4->Attributes &= ~0x200u;
  if ( a1 && !a4->ObjectName && !a4->RootDirectory )
  {
    ProcessLuid = GetProcessLuid(0LL, (__int64)&v25);
    if ( ProcessLuid >= 0 )
    {
      UserSessionState = W32GetUserSessionState(v11);
      RtlStringCchPrintfW(
        (unsigned __int16 *)a3,
        256LL,
        L"%ws\\Service-0x%x-%x$",
        UserSessionState + 51120,
        HIDWORD(v25),
        v25,
        ProcessLuid);
      RtlInitUnicodeString(DestinationString, (PCWSTR)a3);
      a4->ObjectName = DestinationString;
    }
    goto LABEL_27;
  }
  ObjectName = (ULONG64)a4->ObjectName;
  if ( !ObjectName )
  {
LABEL_26:
    ProcessLuid = -1073741811;
    goto LABEL_27;
  }
  if ( ObjectName >= MmUserProbeAddress )
  {
    ObjectName = MmUserProbeAddress;
  }
  *(_DWORD *)&DestinationString->Length = *(_DWORD *)ObjectName;
  v15 = *(WCHAR **)(ObjectName + 8);
  DestinationString->Buffer = v15;
  if ( ((unsigned __int8)v15 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  Length = DestinationString->Length;
  v17 = (ULONG64)v15 + Length + 2;
  if ( v17 <= (unsigned __int64)v15 || v17 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  MaximumLength = DestinationString->MaximumLength;
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
    if ( (Length & 1) == 0 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  if ( (Length & 1) != 0 )
  {
LABEL_23:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1799);
LABEL_24:
    ExRaiseAccessViolation();
  }
  if ( !(_WORD)Length || (Length & 1) != 0 )
  {
    goto LABEL_26;
  }
  v19 = 522;
  if ( (unsigned __int16)Length < 0x20Au )
  {
    v19 = DestinationString->Length;
  }
  DestinationString->Length = v19;
  v20 = (unsigned __int16 *)Win32AllocPoolWithQuotaZInit(MaximumLength, 2037674837LL);
  *a8 = v20;
  if ( v20 )
  {
    memmove(v20, DestinationString->Buffer, DestinationString->Length);
    DestinationString->Buffer = *a8;
    a4->ObjectName = DestinationString;
    ProcessLuid = 0;
  }
  else
  {
    ProcessLuid = -1073741801;
  }
LABEL_27:
  if ( ProcessLuid >= 0 )
  {
    SecurityQualityOfService = a4->SecurityQualityOfService;
    if ( SecurityQualityOfService )
    {
      *(_QWORD *)&Destination.Length = 0LL;
      *(_DWORD *)&Destination.ContextTrackingMode = 0;
      RtlCopyFromUser(&Destination, SecurityQualityOfService, 0xCuLL);
      *a5 = Destination;
      a4->SecurityQualityOfService = a5;
    }
    SecurityDescriptor = a4->SecurityDescriptor;
    if ( SecurityDescriptor )
    {
      LOBYTE(SecurityQualityOfService) = 1;
      ProcessLuid = SeCaptureSecurityDescriptor(
                      (__int64)SecurityDescriptor,
                      (__int64)SecurityQualityOfService,
                      1LL,
                      0LL,
                      (__int64)a6);
      if ( ProcessLuid < 0 )
      {
        ProcessLuid = 0;
        if ( *a6 )
        {
          LOBYTE(v23) = 1;
          SeReleaseSecurityDescriptor((__int64)*a6, v23, 0LL);
          *a6 = 0LL;
        }
      }
      a4->SecurityDescriptor = *a6;
    }
  }
  if ( ProcessLuid < 0 && *a8 )
  {
    Win32FreePool(*a8);
    *a8 = 0LL;
  }
  return (unsigned int)ProcessLuid;
}
