/*
 * XREFs of SmpPagefileInitialize
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpLogFailure
 *     SmpQueryDedicatedDumpSetting
 *     SmpQueryDwordFromRegistry
 */

__int64 SmpPagefileInitialize()
{
  WCHAR *NtSystemRoot; // rax
  WCHAR v1; // ax
  NTSTATUS v2; // ebx
  int v3; // edx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ecx
  bool DedicatedDumpSetting; // al
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  _UNICODE_STRING v12; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  __int128 SystemInformation; // [rsp+90h] [rbp-78h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-68h]
  _OSVERSIONINFOW VersionInformation; // [rsp+A8h] [rbp-60h] BYREF
  char v19; // [rsp+1C2h] [rbp+BAh]

  v13[0] = 11141288LL;
  v13[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management";
  v14[0] = 8388734LL;
  v14[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  *(&ObjectAttributes.Length + 1) = 0;
  v17 = 0LL;
  qword_140032BF8 = (__int64)&SmpPagingFileDescriptorList;
  SmpPagingFileDescriptorList = &SmpPagingFileDescriptorList;
  qword_140032BD8 = (__int64)&SmpVolumeDescriptorList;
  SmpVolumeDescriptorList = (__int64)&SmpVolumeDescriptorList;
  SystemInformation = 0LL;
  NtQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL);
  SmpMemorySize = SystemInformation;
  SmpHighestPhysicalAddress = v17;
  NtSystemRoot = RtlGetNtSystemRoot();
  v1 = RtlUpcaseUnicodeChar(*NtSystemRoot);
  ObjectAttributes.RootDirectory = 0LL;
  SmpOsVolumeLetter = v1;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v13;
  ObjectAttributes.Length = 48;
  v2 = NtOpenKey(&SmpMmKey, 0x2001Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    v3 = 583;
LABEL_3:
    SmpLogFailure((__int64)"SmpPagefileInitialize", v3, v2);
    return (unsigned int)v2;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v14;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&SmpCrashDumpKey, 0x2001Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    v3 = 600;
    goto LABEL_3;
  }
  LODWORD(v11) = 0;
  v6 = SmpQueryDwordFromRegistry(v5, &v12, 4, &v11, v11, 2228256LL, (__int64)L"CrashDumpEnabled");
  v7 = v11;
  if ( v6 < 0 )
  {
    v7 = 4;
  }
  SmpDumpType = v7;
  DedicatedDumpSetting = SmpQueryDedicatedDumpSetting();
  LODWORD(v11) = 0;
  SmpUseDedicatedDumpFile = DedicatedDumpSetting;
  v9 = 0;
  if ( (int)SmpQueryDwordFromRegistry(v10, &v12, 0, &v11, v11, 1572886LL, (__int64)L"FilterPages") >= 0 )
  {
    v9 = (_DWORD)v11 != 0;
  }
  SmpUseFilterPagesDumpFile = v9;
  SmpForceCopyDumpFile = (SmpSystemWriteConstraintInfo & 4) != 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( RtlGetVersion(&VersionInformation) >= 0 && v19 == 1 )
  {
    SmpClientSku = 1;
  }
  return 0LL;
}
