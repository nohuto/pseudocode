/*
 * XREFs of SiGetSystemDisk
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     SiGetBiosSystemDisk
 *     SiGetBootDeviceName
 *     SiGetEfiSystemDevice
 *     SiIsWinPEBoot
 *     SiTranslateSymbolicLink
 */

__int64 __fastcall SiGetSystemDisk(__int64 a1, wchar_t **a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  bool IsWinPEBoot; // bp
  __int64 v7; // rdx
  int BootDeviceName; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int BiosSystemDisk; // eax
  __int64 v13; // r8
  int v14; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v5 = a1;
  v14 = 1;
  IsWinPEBoot = SiIsWinPEBoot(a1, (__int64)a2, a3, a4);
  BootDeviceName = SiGetBootDeviceName(0, L"WindowsSysPartDevice", 0LL, 0LL, 0, a2);
  if ( BootDeviceName < 0 )
  {
    if ( IsWinPEBoot
      || (LOBYTE(v9) = 1,
          BootDeviceName = SiGetBootDeviceName(0, L"FirmwareBootDevice", v9, 0LL, 0, a2),
          BootDeviceName < 0) )
    {
      if ( v5 == 1 )
      {
        BiosSystemDisk = SiGetBiosSystemDisk(a2, v7, v9, v10);
      }
      else
      {
        if ( v5 != 2 )
        {
          return (unsigned int)-1073741637;
        }
        BiosSystemDisk = SiGetEfiSystemDevice(0, v7, a2);
      }
      if ( BiosSystemDisk >= 0 )
      {
        BootDeviceName = SiTranslateSymbolicLink(*a2, &v15);
        if ( BootDeviceName >= 0 )
        {
          ExFreePoolWithTag(*a2, 0);
          *a2 = v15;
          return (unsigned int)BootDeviceName;
        }
      }
      else
      {
        BootDeviceName = BiosSystemDisk;
        if ( BiosSystemDisk != -1073740719 )
        {
          return (unsigned int)BootDeviceName;
        }
        if ( !IsWinPEBoot )
        {
          return (unsigned int)BootDeviceName;
        }
        if ( v5 != 2 )
        {
          return (unsigned int)BootDeviceName;
        }
        LOBYTE(v13) = 1;
        if ( (int)SiGetBootDeviceName(0, L"FirmwareBootDevice", v13, &v14, 1, a2) < 0 )
        {
          return (unsigned int)BootDeviceName;
        }
      }
      return 0;
    }
  }
  return (unsigned int)BootDeviceName;
}
