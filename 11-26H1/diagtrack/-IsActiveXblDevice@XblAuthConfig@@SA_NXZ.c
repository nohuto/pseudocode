/*
 * XREFs of ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180184B28
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184A28 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180184DF0 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180184EC4 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 */

bool __fastcall XblAuthConfig::IsActiveXblDevice(unsigned __int16 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  __int64 pvData; // [rsp+40h] [rbp+18h] BYREF

  if ( IsWindowsVersionOrGreater(a1, a2, a3) )
  {
    if ( (unsigned int)XblaIsConsole() )
      return 1;
    pvData = 0LL;
    if ( (int)XblAuthConfig::ReadLastActiveUserTime(&pvData) >= 0 )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v5 = SystemTimeAsFileTime;
      return pvData > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL;
    }
  }
  return 0;
}
