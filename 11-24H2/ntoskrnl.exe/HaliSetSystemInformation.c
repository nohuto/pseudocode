/*
 * XREFs of HaliSetSystemInformation
 * Callers:
 *     HalpSetSystemInformation
 * Callees:
 *     HalpChannelPowerRequest
 *     HalpRegisterSecondaryIcInterface
 *     HalpTimerSetClockTimerMinimumInterval
 *     ZwQuerySystemInformation
 */

__int64 __fastcall HaliSetSystemInformation(int a1, unsigned int a2, __int16 *a3)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  __int64 SystemInformation; // [rsp+48h] [rbp+20h] BYREF

  v5 = a1 - 11;
  if ( !v5 )
  {
    return (unsigned int)-1073741637;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    if ( a2 >= 0x58 )
    {
      return (unsigned int)HalpRegisterSecondaryIcInterface((__int64)a3);
    }
    return (unsigned int)-1073741820;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return (unsigned int)HalpChannelPowerRequest(a3, a2, 0LL);
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    if ( a2 == 4 )
    {
      v10 = 0;
      HalpResetParkDisposition = *(_DWORD *)a3 != 0;
      return v10;
    }
    return (unsigned int)-1073741820;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    if ( a2 == 4 )
    {
      v10 = 0;
      HalpHvciEnabled = *(_DWORD *)a3 != 0;
      return v10;
    }
    return (unsigned int)-1073741820;
  }
  if ( v9 == 5 )
  {
    ReturnLength = 0;
    SystemInformation = 8LL;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) < 0
      || (SystemInformation & 0x200000000LL) == 0 )
    {
      return (unsigned int)-1073741790;
    }
    if ( a2 == 4 )
    {
      return (unsigned int)HalpTimerSetClockTimerMinimumInterval(*(_DWORD *)a3);
    }
    return (unsigned int)-1073741820;
  }
  return (unsigned int)-1073741496;
}
