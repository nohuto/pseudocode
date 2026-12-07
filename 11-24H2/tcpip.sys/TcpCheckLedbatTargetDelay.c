/*
 * XREFs of TcpCheckLedbatTargetDelay
 * Callers:
 *     TcpReloadRegistryConfig
 * Callees:
 *     <none>
 */

__int64 TcpCheckLedbatTargetDelay()
{
  int ValueKey; // eax
  PVOID v1; // rcx
  __int16 v2; // ax
  __int64 v4; // [rsp+20h] [rbp-28h]
  int v5; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  P = 0LL;
  v5 = 0;
  if ( (int)NetioOpenKey(
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              (__int64)&v7) < 0 )
  {
    v1 = P;
  }
  else
  {
    LODWORD(v4) = 1684171860;
    ValueKey = NetioQueryValueKey(v7, (__int64)L"LedbatTargetDelay", 4LL, 64LL, v4, (__int64)&P, (__int64)&v5);
    v1 = P;
    if ( ValueKey < 0 || (unsigned int)(*(_DWORD *)P - 1) > 0x7FFE )
    {
      v2 = 60;
    }
    else
    {
      v2 = *(_WORD *)P;
    }
    LedbatTargetDelay = v2;
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  return NetioCloseKey((__int64)&v7);
}
