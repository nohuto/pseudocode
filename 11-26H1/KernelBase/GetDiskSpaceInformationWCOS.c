/*
 * XREFs of GetDiskSpaceInformationWCOS @ 0x180190E60
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     GetDiskSpaceInformationW @ 0x180190C90 (GetDiskSpaceInformationW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __fastcall GetDiskSpaceInformationWCOS(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rbx
  HANDLE FileW; // rdi
  signed int LastErrorValue; // ecx
  HRESULT result; // eax
  unsigned __int64 v10; // rdi
  unsigned int v11; // r15d
  NTSTATUS v12; // eax
  ULONGLONG v13; // rcx
  ULONGLONG v14; // rdx
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-C0h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING Value; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  DISK_SPACE_INFORMATION diskSpaceInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[528]; // [rsp+E0h] [rbp-20h] BYREF

  pulDeviceFamily = 0;
  memset_0(&diskSpaceInfo, 0, sizeof(diskSpaceInfo));
  OutBuffer = 0LL;
  DestinationString = 0LL;
  Value = 0LL;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( ((pulDeviceFamily - 10) & 0xFFFFFFF9) != 0 || pulDeviceFamily == 12 )
    return -2147024846;
  v6 = -1LL;
  if ( a2 )
  {
    FileW = CreateFileW(L"\\\\.\\PhysicalDrive0", 0x80000000, 3u, 0LL, 3u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
LABEL_5:
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0 )
        return (unsigned __int16)LastErrorValue | 0x80070000;
      return LastErrorValue;
    }
    if ( !DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      CloseHandle(FileW);
      goto LABEL_5;
    }
    CloseHandle(FileW);
    *a2 = OutBuffer;
  }
  if ( !a1 && !a3 )
    return 0;
  result = 0;
  v10 = -1LL;
  v11 = 0;
  while ( v11 < 2 )
  {
    memset_0(&diskSpaceInfo, 0, sizeof(diskSpaceInfo));
    memset_0(v21, 0, 0x208uLL);
    RtlInitUnicodeString(&DestinationString, (&VolumeList)[v11]);
    *(_DWORD *)&Value.Length = 34078720;
    Value.Buffer = (PWCH)v21;
    v12 = RtlQueryEnvironmentVariable_U(0LL, &DestinationString, &Value);
    if ( v12 < 0 )
      return v12 | 0x10000000;
    result = GetDiskSpaceInformationW(Value.Buffer, &diskSpaceInfo);
    if ( result < 0 )
      return result;
    ++v11;
    v13 = diskSpaceInfo.ActualAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    v14 = diskSpaceInfo.CallerAvailableAllocationUnits
        * diskSpaceInfo.SectorsPerAllocationUnit
        * (unsigned __int64)diskSpaceInfo.BytesPerSector;
    if ( v6 < v13 )
      v13 = v6;
    v6 = v13;
    if ( v10 < v14 )
      v14 = v10;
    v10 = v14;
  }
  if ( a3 )
    *a3 = v6;
  if ( a1 )
    *a1 = v10;
  return result;
}
