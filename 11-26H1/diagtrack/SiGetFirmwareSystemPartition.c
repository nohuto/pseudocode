/*
 * XREFs of SiGetFirmwareSystemPartition @ 0x18035DDE0
 * Callers:
 *     SiGetSystemPartition @ 0x18035E04C (SiGetSystemPartition.c)
 * Callees:
 *     SiGetBootDeviceName @ 0x18035E238 (SiGetBootDeviceName.c)
 *     SiIsWinPEBoot @ 0x18035EB00 (SiIsWinPEBoot.c)
 *     SiTranslateSymbolicLink @ 0x18035EDB0 (SiTranslateSymbolicLink.c)
 *     SiLogMessage @ 0x18035F0EC (SiLogMessage.c)
 *     SiGetEfiSystemDevice @ 0x18035F3D8 (SiGetEfiSystemDevice.c)
 *     SiGetBiosSystemPartition @ 0x18035FDFC (SiGetBiosSystemPartition.c)
 */

__int64 __fastcall SiGetFirmwareSystemPartition(int a1, PCWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  char IsWinPEBoot; // r14
  int BootDeviceName; // ebx
  int BiosSystemPartition; // eax
  int v10; // ecx
  int v11; // r8d
  int v12; // edi
  int v14; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v15; // [rsp+68h] [rbp+20h]

  v15 = 0LL;
  v14 = 1;
  IsWinPEBoot = SiIsWinPEBoot();
  if ( IsWinPEBoot
    || (LOBYTE(v6) = 1,
        BootDeviceName = SiGetBootDeviceName(v5, (unsigned int)L"FirmwareBootDevice", v6, 0, 0, (__int64)a2),
        BootDeviceName < 0) )
  {
    if ( a1 == 1 )
    {
      BiosSystemPartition = SiGetBiosSystemPartition(a2);
    }
    else
    {
      if ( a1 != 2 )
        return (unsigned int)-1073741637;
      BiosSystemPartition = SiGetEfiSystemDevice((unsigned int)(a1 - 1), v4, a2);
    }
    v12 = BiosSystemPartition;
    if ( BiosSystemPartition >= 0 )
    {
      BootDeviceName = SiTranslateSymbolicLink(*a2);
      if ( BootDeviceName < 0 )
      {
        return 0;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)*a2);
        *a2 = v15;
      }
    }
    else
    {
      BootDeviceName = BiosSystemPartition;
      if ( BiosSystemPartition == -1073740719 && IsWinPEBoot && a1 == 2 )
      {
        LOBYTE(v11) = 1;
        BootDeviceName = 0;
        if ( (int)SiGetBootDeviceName(v10, (unsigned int)L"FirmwareBootDevice", v11, (unsigned int)&v14, 1, (__int64)a2) < 0 )
          BootDeviceName = v12;
        SiLogMessage(
          3LL,
          L"UEFI WinPE boot found ambiguous system partition. Falling back to Firmware Boot Device. Status: %x",
          (unsigned int)BootDeviceName);
      }
    }
  }
  return (unsigned int)BootDeviceName;
}
