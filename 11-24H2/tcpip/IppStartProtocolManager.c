/*
 * XREFs of IppStartProtocolManager @ 0x1401761B0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6ReloadRegistryConfig @ 0x1401260CC (Ipv6ReloadRegistryConfig.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppInitializeLockedHashTable @ 0x14013E1E8 (IppInitializeLockedHashTable.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 *     IppCleanupProtocolManager @ 0x140175B00 (IppCleanupProtocolManager.c)
 *     IppInitializeLockedList @ 0x140175C54 (IppInitializeLockedList.c)
 *     IppInitializeProtocolSettings @ 0x140175C8C (IppInitializeProtocolSettings.c)
 *     IppStopProtocolManager @ 0x1401764D0 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x140176F70 (IppWaitProtocolManager.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190DAC (Ipv4ReloadRegistryConfig.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IppRegQueryDwordValue @ 0x140261C9C (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x14028AEF0 (IppStartModules.c)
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
  char v8[16]; // [rsp+50h] [rbp-68h] BYREF
  _DWORD SystemInformation[16]; // [rsp+60h] [rbp-58h] BYREF

  v8[0] = -1;
  dword_140220550 = 1;
  dword_140226F00 = 1;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    v0 = SystemInformation[3] * (SystemInformation[2] >> 7);
  else
    v0 = 0x40000;
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_14021B920, 6LL, 0LL, 0, 0, v8, 1, 44);
  if ( v8[0] != -1 )
  {
    if ( v8[0] )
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
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      Ipv4ReloadRegistryConfig();
    started = IppStartModules(off_140220688, (unsigned int)dword_140220690, &dword_140220694, &Ipv4Global);
    if ( started < 0 )
      goto LABEL_16;
    started = IppInitializeProtocolSettings((__int64)&Ipv4Global, v2);
    if ( started < 0 )
      goto LABEL_16;
    goto LABEL_21;
  }
  ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
  if ( ErrorLogEntry )
  {
    ErrorLogEntry[3] = 1073746027;
    IoWriteErrorLogEntry(ErrorLogEntry);
  }
  IppInitializeLockedList((__int64)&unk_1402204B8);
  qword_1402204E8 = (__int64)&qword_1402204E0;
  qword_1402204E0 = (__int64)&qword_1402204E0;
  IppInitializeLockedHashTable((__int64)&unk_140220698);
  IppInitializeLockedList((__int64)&unk_1402206B8);
  IppInitializeLockedList((__int64)&unk_14021BAD0);
LABEL_21:
  if ( off_1402222D0 == &NPI_MS_IPV6_MODULEID )
  {
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
    Ipv6ReloadRegistryConfig();
  }
  started = IppStartModules(off_140227038, (unsigned int)dword_140227040, &dword_140227044, &Ipv6Global);
  if ( started >= 0 )
  {
    started = IppInitializeProtocolSettings((__int64)&Ipv6Global, v6);
    if ( started >= 0 )
    {
      IppJoinPathArgsPool = (PVOID)PplCreateLookasideList(
                                     0,
                                     0,
                                     v7,
                                     (POOL_TYPE)512,
                                     0,
                                     0xA0uLL,
                                     0x706A5049u,
                                     0,
                                     0x706A5049u);
      if ( IppJoinPathArgsPool )
      {
        _InterlockedAdd(&IpModuleStatus, 4u);
        return (unsigned int)started;
      }
      started = -1073741670;
    }
  }
LABEL_16:
  IppStopProtocolManager(0LL);
  IppWaitProtocolManager(0LL);
  IppCleanupProtocolManager();
  return (unsigned int)started;
}
