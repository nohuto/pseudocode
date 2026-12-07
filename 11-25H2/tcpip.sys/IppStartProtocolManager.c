/*
 * XREFs of IppStartProtocolManager
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppCleanupProtocolManager
 *     IppInitializeLockedHashTable
 *     IppInitializeLockedList
 *     IppInitializeProtocolSettings
 *     IppRegQueryDwordValue
 *     IppStartModules
 *     IppStopProtocolManager
 *     IppWaitProtocolManager
 *     Ipv4ReloadRegistryConfig
 *     Ipv6ReloadRegistryConfig
 *     memset
 *     PplCreateLookasideList
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v2; // rdx
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-98h]
  SIZE_T v9; // [rsp+28h] [rbp-90h]
  __int64 v10; // [rsp+38h] [rbp-80h]
  __int64 v11; // [rsp+40h] [rbp-78h]
  char v12[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v12[0] = -1;
  dword_14021F5F0 = 1;
  dword_140225FF0 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  }
  else
  {
    v0 = 0x40000;
  }
  LODWORD(v11) = 44;
  LODWORD(v10) = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  NsiGetParameter(0LL, (__int64)off_14021A9C0, 6LL, 0LL, v8, v9, (__int64)v12, v10, v11);
  if ( v12[0] != -1 )
  {
    if ( v12[0] )
    {
      LOBYTE(Ipv4Global) = 1;
      goto LABEL_9;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( (_BYTE)Ipv4Global )
  {
LABEL_9:
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      Ipv4ReloadRegistryConfig();
    }
    started = IppStartModules((__int64)off_14021F728, dword_14021F730, &dword_14021F734, (__int64)&Ipv4Global);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    started = IppInitializeProtocolSettings((KSPIN_LOCK)&Ipv4Global, v2);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_21;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeLockedList((__int64)&unk_14021F558);
  qword_14021F588 = (__int64)&qword_14021F580;
  qword_14021F580 = (__int64)&qword_14021F580;
  IppInitializeLockedHashTable((__int64)&unk_14021F738);
  IppInitializeLockedList((__int64)&unk_14021F758);
  IppInitializeLockedList((__int64)&unk_14021AB70);
LABEL_21:
  if ( off_1402213C0 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents",
      &byte_1402213A4);
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules((__int64)off_140226128, dword_140226130, &dword_140226134, (__int64)&Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((KSPIN_LOCK)&Ipv6Global, v6);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = PplCreateLookasideList(0LL, 0LL, v7, NonPagedPoolNx, 0, 0xA0uLL, 0x706A5049u, 0, 'pjPI');
      if ( IppJoinPathArgsPool )
      {
        _InterlockedAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_16:
  IppStopProtocolManager();
  IppWaitProtocolManager();
  IppCleanupProtocolManager(0LL);
  return (unsigned int)started;
}
