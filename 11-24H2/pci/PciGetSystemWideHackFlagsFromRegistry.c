/*
 * XREFs of PciGetSystemWideHackFlagsFromRegistry @ 0x14008A638
 * Callers:
 *     PciGetSystemWideHackFlags @ 0x140089008 (PciGetSystemWideHackFlags.c)
 * Callees:
 *     PciGeteDpcHotplugSetting @ 0x14002C0A0 (PciGeteDpcHotplugSetting.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x140079290 (PciOpenKey.c)
 */

__int64 PciGetSystemWideHackFlagsFromRegistry()
{
  ULONG ActiveProcessorCount; // ebx
  PVOID v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  NTSTATUS v6; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v7[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+64h] [rbp-1Ch]
  int v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+6Ch] [rbp-14h]
  bool v13; // [rsp+70h] [rbp-10h]
  bool v14; // [rsp+71h] [rbp-Fh]

  P = 0LL;
  LODWORD(v3) = 0;
  Handle = 0LL;
  if ( !PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, &v6) )
    return 3221225473LL;
  if ( (int)PciGetRegistryValue(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
      PciSystemWideHackFlags |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  PciSystemWideHackFlags &= ~0x400000u;
  if ( (int)PciGetRegistryValue(L"AsyncStartOverride", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
      PciSystemWideHackFlags &= ~0x400000u;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)PciGetRegistryValue(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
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
    ExFreePoolWithTag(v2, 0x42696350u);
    P = 0LL;
  }
  PcieDpcEnabled = 1;
  if ( (int)PciGetRegistryValue(L"eDpcDisabled", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P )
        PcieDpcEnabled = 0;
      ExFreePoolWithTag(P, 0x42696350u);
    }
    P = 0LL;
  }
  HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 0;
  if ( (int)PciGetRegistryValue(L"eDpcRecovery", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v3) >= 0 )
  {
    if ( P && (_DWORD)v3 == 4 )
    {
      HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = *(_DWORD *)P != 0;
      ExFreePoolWithTag(P, 0x42696350u);
    }
    P = 0LL;
  }
  v7[0] = 1733060695;
  v13 = PcieDpcEnabled != 0;
  v7[1] = 1;
  v8 = 34LL;
  v14 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) != 0;
  v10 = -2147483599;
  v9 = 541672272;
  v11 = 2;
  v12 = 2;
  WheaLogInternalEvent(v7);
  HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) = 0;
  PciGeteDpcHotplugSetting();
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 1;
  if ( (int)PciGetRegistryValue(
              L"AerMultiErrorDisabled",
              (const WCHAR *)L"Control\\PnP\\PCI",
              Handle,
              4,
              &P,
              (ULONG *)&v3) >= 0
    && P
    && (_DWORD)v3 == 4 )
  {
    if ( *(_DWORD *)P )
      LOBYTE(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 0;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
