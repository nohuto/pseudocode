/*
 * XREFs of RtlpGetDeviceFamilyInfoEnum
 * Callers:
 *     RtlConvertDeviceFamilyInfoToString
 *     RtlGetDeviceFamilyInfoEnum
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     ReadUlongFromKey
 *     RtlGetVersion
 *     wcslen
 *     ZwQueryLicenseValue
 */

void __fastcall RtlpGetDeviceFamilyInfoEnum(_QWORD *a1, _DWORD *a2, _DWORD *a3)
{
  size_t v6; // rax
  size_t v7; // rax
  __int64 v8; // r14
  size_t v9; // rax
  __int64 Data; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Type; // [rsp+40h] [rbp-C8h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  int VersionInformation; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v16[71]; // [rsp+9Ch] [rbp-6Ch] BYREF

  if ( a1 )
  {
    memset_thunk_772440563353939046(v16, 0, 0x118uLL);
    *(&ObjectAttributes.Length + 1) = 0;
    ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion";
    v8 = 0LL;
    *(&ObjectAttributes.Attributes + 1) = 0;
    Type = 0LL;
    LODWORD(Data) = 0;
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    v9 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    if ( v9 >= 0xFFFE )
    {
      LOWORD(v9) = -4;
    }
    ValueName.Length = v9;
    ValueName.MaximumLength = v9 + 2;
    ObjectAttributes.ObjectName = &ValueName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&Type, 0x20119u, &ObjectAttributes) >= 0 )
    {
      if ( ReadUlongFromKey(Type, (wchar_t *)L"UBR", &Data) >= 0 )
      {
        v8 = (unsigned int)Data;
      }
      NtClose(Type);
    }
    VersionInformation = 284;
    RtlGetVersion(&VersionInformation);
    *a1 = v8 + ((v16[2] + ((v16[1] + ((unsigned __int64)v16[0] << 16)) << 16)) << 16);
  }
  if ( a2 )
  {
    LODWORD(Type) = 0;
    ValueName.Buffer = (wchar_t *)L"Kernel-OneCore-DeviceFamilyID";
    ResultDataSize = 0;
    LODWORD(Data) = 3;
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    v6 = 2 * wcslen(L"Kernel-OneCore-DeviceFamilyID");
    if ( v6 >= 0xFFFE )
    {
      LOWORD(v6) = -4;
    }
    ValueName.Length = v6;
    ValueName.MaximumLength = v6 + 2;
    ZwQueryLicenseValue(&ValueName, (PULONG)&Type, &Data, 4u, &ResultDataSize);
    *a2 = Data;
  }
  if ( a3 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM";
    *(&ObjectAttributes.Attributes + 1) = 0;
    Type = 0LL;
    LODWORD(Data) = 0;
    *a3 = 0;
    *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
    v7 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    if ( v7 >= 0xFFFE )
    {
      LOWORD(v7) = -4;
    }
    ValueName.Length = v7;
    ValueName.MaximumLength = v7 + 2;
    ObjectAttributes.ObjectName = &ValueName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&Type, 0x20119u, &ObjectAttributes) >= 0 )
    {
      if ( ReadUlongFromKey(Type, (wchar_t *)L"DeviceForm", &Data) >= 0 )
      {
        *a3 = Data;
      }
      NtClose(Type);
    }
  }
}
