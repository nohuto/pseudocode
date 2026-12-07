/*
 * XREFs of ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetSpriteFillColorOverrideForCurrentProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  char v5; // si
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  signed __int64 v8; // r8
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 CurrentProcess; // rax
  ULONG64 v12; // rdx
  int v13; // ecx
  WCHAR *v14; // r9
  ULONG64 v15; // rdx
  int v16; // eax
  char *v17; // r8
  char *v18; // rcx
  int v19; // eax
  HANDLE KeyHandle; // [rsp+38h] [rbp-2A0h] BYREF
  ULONG ResultLength[2]; // [rsp+40h] [rbp-298h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-290h] BYREF
  char *v24; // [rsp+58h] [rbp-280h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-278h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+98h] [rbp-240h] BYREF
  int v27; // [rsp+9Ch] [rbp-23Ch]
  int v28; // [rsp+A0h] [rbp-238h]
  unsigned int v29; // [rsp+A4h] [rbp-234h]
  WCHAR SourceString[264]; // [rsp+B0h] [rbp-228h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 260LL;
  v7 = SourceString;
  v8 = (char *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\"
     - (char *)SourceString;
  do
  {
    if ( v6 == -2147483386 )
    {
      break;
    }
    v9 = *(WCHAR *)((char *)v7 + v8);
    if ( !v9 )
    {
      break;
    }
    *v7++ = v9;
    --v6;
  }
  while ( v6 );
  v10 = v7 - 1;
  if ( v6 )
  {
    v10 = v7;
  }
  *v10 = 0;
  DestinationString = 0LL;
  v24 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v7, v6, v8, a4);
  KeyHandle = (HANDLE)PsGetProcessPeb(CurrentProcess);
  v12 = *((_QWORD *)KeyHandle + 4) + 96LL;
  if ( v12 >= MmUserProbeAddress )
  {
    v12 = MmUserProbeAddress;
  }
  v13 = *(_DWORD *)v12;
  LODWORD(KeyHandle) = v13;
  *(_DWORD *)&DestinationString.Length = v13;
  v14 = *(WCHAR **)(v12 + 8);
  DestinationString.Buffer = v14;
  if ( ((unsigned __int8)v14 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v15 = (ULONG64)v14 + (unsigned __int16)v13 + 2;
  if ( v15 <= (unsigned __int64)v14 || v15 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v13 > WORD1(KeyHandle) )
  {
    if ( (v13 & 1) == 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  if ( (v13 & 1) != 0 )
  {
LABEL_21:
    LODWORD(KeyHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 387);
LABEL_22:
    ExRaiseAccessViolation();
  }
  v16 = (unsigned __int16)v13;
  v17 = (char *)v14 + (unsigned __int16)v13;
  v24 = v17;
  while ( v16 )
  {
    v18 = v17 - 2;
    if ( *((_WORD *)v17 - 1) == 92 )
    {
      break;
    }
    v17 -= 2;
    v24 = v18;
    v16 -= 2;
  }
  v19 = RtlStringCchCatW(SourceString, 260LL, v17);
  ResultLength[1] = v19;
  if ( v19 >= 0 )
  {
    DestinationString = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    KeyHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ResultLength[0] = 0;
      RtlInitUnicodeString(&DestinationString, L"SpriteFillColor");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             ResultLength) >= 0
        && v27 == 4
        && v28 == 4 )
      {
        v4 = v29;
        v5 = 1;
      }
      ZwClose(KeyHandle);
    }
  }
  if ( v5 && v4 )
  {
    if ( (v4 & 0xFF000000) != 0 )
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return v4;
}
