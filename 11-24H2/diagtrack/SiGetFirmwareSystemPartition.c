/*
 * XREFs of SiGetFirmwareSystemPartition @ 0x18034CF94
 * Callers:
 *     SiGetSystemPartition @ 0x18034D1D0 (SiGetSystemPartition.c)
 * Callees:
 *     SiGetBootDeviceName @ 0x18034D384 (SiGetBootDeviceName.c)
 *     SiIsWinPEBoot @ 0x18034DC0C (SiIsWinPEBoot.c)
 *     SiTranslateSymbolicLink @ 0x18034DEB8 (SiTranslateSymbolicLink.c)
 *     SiGetEfiSystemDevice @ 0x18034E43C (SiGetEfiSystemDevice.c)
 *     SiGetBiosSystemPartition @ 0x18034F054 (SiGetBiosSystemPartition.c)
 */

__int64 __fastcall SiGetFirmwareSystemPartition(int a1, PCWSTR *a2)
{
  __int64 v4; // rdx
  int v5; // ecx
  char IsWinPEBoot; // bp
  int v7; // r8d
  int BootDeviceName; // ebx
  int BiosSystemPartition; // eax
  int v10; // ecx
  int v11; // r8d
  int v13; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+20h]

  v14 = 0LL;
  v13 = 1;
  IsWinPEBoot = SiIsWinPEBoot();
  if ( IsWinPEBoot
    || (LOBYTE(v7) = 1,
        BootDeviceName = SiGetBootDeviceName(v5, (unsigned int)L"FirmwareBootDevice", v7, 0, 0, (__int64)a2),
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
    if ( BiosSystemPartition >= 0 )
    {
      BootDeviceName = SiTranslateSymbolicLink(*a2);
      if ( BootDeviceName >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)*a2);
        *a2 = v14;
        return (unsigned int)BootDeviceName;
      }
      return 0;
    }
    BootDeviceName = BiosSystemPartition;
    if ( BiosSystemPartition == -1073740719 )
    {
      if ( IsWinPEBoot )
      {
        if ( a1 == 2 )
        {
          LOBYTE(v11) = 1;
          if ( (int)SiGetBootDeviceName(
                      v10,
                      (unsigned int)L"FirmwareBootDevice",
                      v11,
                      (unsigned int)&v13,
                      1,
                      (__int64)a2) >= 0 )
            return 0;
        }
      }
    }
  }
  return (unsigned int)BootDeviceName;
}
