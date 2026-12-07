/*
 * XREFs of SiGetFirmwareSystemPartition
 * Callers:
 *     SiGetSystemPartition
 * Callees:
 *     ExFreePoolWithTag
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiGetEfiSystemDevice
 *     SiIsWinPEBoot
 *     SiTranslateSymbolicLink
 */

__int64 __fastcall SiGetFirmwareSystemPartition(__int64 a1, wchar_t **a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  __int64 v6; // rdx
  bool IsWinPEBoot; // bp
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int BootDeviceName; // ebx
  int BiosSystemPartition; // eax
  __int64 v13; // r8
  int v14; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v5 = a1;
  v14 = 1;
  IsWinPEBoot = SiIsWinPEBoot(a1, (__int64)a2, a3, a4);
  if ( IsWinPEBoot
    || (LOBYTE(v8) = 1,
        BootDeviceName = SiGetBootDeviceName(1, L"FirmwareBootDevice", v8, 0LL, 0, a2),
        (BootDeviceName & 0x80000000) != 0) )
  {
    if ( v5 == 1 )
    {
      BiosSystemPartition = SiGetBiosSystemPartition(a2, v6, v8, v9);
    }
    else
    {
      if ( v5 != 2 )
      {
        return (unsigned int)-1073741637;
      }
      BiosSystemPartition = SiGetEfiSystemDevice(1, v6, a2);
    }
    if ( BiosSystemPartition >= 0 )
    {
      BootDeviceName = SiTranslateSymbolicLink(*a2, &v15);
      if ( (BootDeviceName & 0x80000000) == 0 )
      {
        ExFreePoolWithTag(*a2, 0);
        *a2 = v15;
        return BootDeviceName;
      }
    }
    else
    {
      BootDeviceName = BiosSystemPartition;
      if ( BiosSystemPartition != -1073740719 )
      {
        return BootDeviceName;
      }
      if ( !IsWinPEBoot )
      {
        return BootDeviceName;
      }
      if ( v5 != 2 )
      {
        return BootDeviceName;
      }
      LOBYTE(v13) = 1;
      if ( (int)SiGetBootDeviceName(1, L"FirmwareBootDevice", v13, &v14, 1, a2) < 0 )
      {
        return BootDeviceName;
      }
    }
    return 0;
  }
  return BootDeviceName;
}
