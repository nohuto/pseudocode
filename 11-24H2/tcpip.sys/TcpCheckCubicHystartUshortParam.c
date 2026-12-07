/*
 * XREFs of TcpCheckCubicHystartUshortParam
 * Callers:
 *     TcpConfigureCubicFromReg
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCheckCubicHystartUshortParam(__int64 a1, _WORD *a2, __int16 a3)
{
  int ValueKey; // eax
  PVOID v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-10h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v11[0] = 0LL;
  P = 0LL;
  v12 = 0;
  if ( (int)NetioOpenKey(
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              0x80000000LL,
              (__int64)v11) < 0 )
  {
    v7 = P;
  }
  else
  {
    LODWORD(v9) = 1684171860;
    ValueKey = NetioQueryValueKey(v11[0], a1, 4LL, 64LL, v9, (__int64)&P, (__int64)&v12);
    v7 = P;
    if ( ValueKey < 0 || *(_DWORD *)P > 0xFFFFu )
    {
      *a2 = a3;
    }
    else
    {
      *a2 = *(_WORD *)P;
    }
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return NetioCloseKey((__int64)v11);
}
