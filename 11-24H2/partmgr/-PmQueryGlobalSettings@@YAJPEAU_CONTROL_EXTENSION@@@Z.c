/*
 * XREFs of ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002C078
 * Callers:
 *     DriverEntry @ 0x14002C260 (DriverEntry.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     PmGetParameter @ 0x140022884 (PmGetParameter.c)
 */

__int64 __fastcall PmQueryGlobalSettings(struct _CONTROL_EXTENSION *a1)
{
  NTSTATUS BootDiskInformationLite; // ebx
  _DWORD *v3; // rsi
  _DWORD *v4; // r14
  NTSTATUS Parameter; // r15d
  NTSTATUS v6; // ebp
  NTSTATUS v7; // eax
  __int64 v8; // rcx

  BootDiskInformationLite = IoOpenDriverRegistryKey(*((_QWORD *)a1 + 1), 1LL, 1LL);
  if ( BootDiskInformationLite >= 0 )
  {
    v3 = (_DWORD *)((char *)a1 + 160);
    v4 = (_DWORD *)((char *)a1 + 164);
    Parameter = PmGetParameter(0LL, &SanPolicy, (_DWORD *)a1 + 40);
    v6 = PmGetParameter(0LL, (_UNICODE_STRING *)&ConflictPolicy, (_DWORD *)a1 + 41);
    ZwClose(0LL);
    if ( Parameter == -1073741772 || v6 == -1073741772 )
    {
      BootDiskInformationLite = IoOpenDriverRegistryKey(*((_QWORD *)a1 + 1), 0LL, 1LL);
      if ( BootDiskInformationLite < 0 )
        return (unsigned int)BootDiskInformationLite;
      if ( Parameter == -1073741772 )
        Parameter = PmGetParameter(0LL, &SanPolicy, (_DWORD *)a1 + 40);
      if ( v6 == -1073741772 )
        v6 = PmGetParameter(0LL, (_UNICODE_STRING *)&ConflictPolicy, (_DWORD *)a1 + 41);
      ZwClose(0LL);
    }
    if ( Parameter < 0 || (unsigned int)(*v3 - 1) > 4 )
      *v3 = 1;
    if ( !(unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() && *v3 == 5 )
      *v3 = 1;
    if ( v6 < 0 || (unsigned int)(*v4 - 1) > 2 )
      *v4 = 2;
    v7 = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
    BootDiskInformationLite = v7;
    if ( v7 < 0 )
    {
      if ( v7 != -1073741772 )
        return (unsigned int)BootDiskInformationLite;
    }
    else
    {
      *((_BYTE *)a1 + 168) = 1;
    }
    *((_BYTE *)a1 + 169) = ExIsSoftBoot(v8);
    BootDiskInformationLite = IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)a1 + 24);
    if ( BootDiskInformationLite >= 0 )
      KeQueryPerformanceCounter((PLARGE_INTEGER)a1 + 54);
  }
  return (unsigned int)BootDiskInformationLite;
}
