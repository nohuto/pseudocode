/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry
 * Callers:
 *     PciGetSystemWideHackFlags
 * Callees:
 *     __security_check_cookie
 *     PciGeteDpcHotplugSetting
 *     PciGetRegistryValue
 *     PciOpenKey
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  ULONG ActiveProcessorCount; // ebx
  PVOID v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  NTSTATUS v6; // [rsp+48h] [rbp-38h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+50h] [rbp-30h] BYREF
  bool v8; // [rsp+70h] [rbp-10h]
  bool v9; // [rsp+71h] [rbp-Fh]

  P = 0LL;
  LODWORD(v3) = 0;
  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, &v6) )
  {
    return 3221225473LL;
  }
  if ( (int)PciGetRegistryValue(L"HackFlags", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
    {
      PciSystemWideHackFlags |= *(_DWORD *)P;
    }
    ExFreePoolWithTag(P, 'BicP');
    P = 0LL;
  }
  PciSystemWideHackFlags &= ~0x400000u;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
    {
      PciSystemWideHackFlags &= ~0x400000u;
    }
    ExFreePoolWithTag(P, 'BicP');
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    v2 = P;
    if ( (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P <= ActiveProcessorCount )
      {
        ActiveProcessorCount = *(_DWORD *)P;
        if ( !*(_DWORD *)P )
        {
          *(_DWORD *)P = 1;
          ActiveProcessorCount = 1;
        }
      }
      else
      {
        *(_DWORD *)P = ActiveProcessorCount;
      }
      PciWHEARecordPreallocationCount = ActiveProcessorCount;
    }
    ExFreePoolWithTag(v2, 'BicP');
    P = 0LL;
  }
  PcieDpcEnabled = 1;
  if ( (int)PciGetRegistryValue(L"eDpcDisabled", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P )
      {
        PcieDpcEnabled = 0;
      }
      ExFreePoolWithTag(P, 'BicP');
    }
    P = 0LL;
  }
  PcieDpcRecoveryEnabled = 0;
  if ( (int)PciGetRegistryValue(L"eDpcRecovery", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      PcieDpcRecoveryEnabled = *(_DWORD *)P != 0;
      ExFreePoolWithTag(P, 'BicP');
    }
    P = 0LL;
  }
  Entry.Header.Signature = 1733060695;
  v8 = PcieDpcEnabled != 0;
  Entry.Header.Version = 1;
  *(_QWORD *)&Entry.Header.Length = 34LL;
  v9 = PcieDpcRecoveryEnabled != 0;
  Entry.Header.Id = WheaEventLogEntryIdeDpcEnabled;
  Entry.Header.OwnerTag = 541672272;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 2;
  WheaLogInternalEvent(&Entry);
  PcieDpcHotplugEnabled = 0;
  PciGeteDpcHotplugSetting();
  PcieAerMultiErrorEnabled = 1;
  if ( (int)PciGetRegistryValue(L"AerMultiErrorDisabled", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0
    && P
    && (_DWORD)v3 == 4 )
  {
    if ( *(_DWORD *)P )
    {
      PcieAerMultiErrorEnabled = 0;
    }
    ExFreePoolWithTag(P, 'BicP');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
