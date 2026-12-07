/*
 * XREFs of HalpArtDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalpArtAvailable
 *     HalpTimerRegister
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 HalpArtDiscover()
{
  __int64 v0; // r8
  __int64 v1; // r9
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-69h] BYREF
  _DWORD v4[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall *v5)(_DWORD *); // [rsp+38h] [rbp-51h]
  unsigned __int64 (__fastcall *v6)(unsigned int *, __int64); // [rsp+40h] [rbp-49h]
  __int64 *v7; // [rsp+88h] [rbp-1h]
  int v8; // [rsp+90h] [rbp+7h]
  int v9; // [rsp+94h] [rbp+Bh]
  __int64 v10; // [rsp+98h] [rbp+Fh]
  int v11; // [rsp+A4h] [rbp+1Bh]
  int v12; // [rsp+B8h] [rbp+2Fh]
  __int64 v13; // [rsp+C0h] [rbp+37h] BYREF
  int v14; // [rsp+C8h] [rbp+3Fh] BYREF

  v13 = 0LL;
  v14 = 0;
  DestinationString = 0LL;
  if ( HalpArtAvailable((__int64)&v13, (__int64)&v14) )
  {
    memset_0(v4, 0, 0x90uLL);
    v10 = 0LL;
    v7 = &v13;
    v4[0] = 1;
    v5 = HalpArtInitialize;
    v4[1] = 144;
    v6 = HalpArtQueryCounter;
    v9 = 64;
    v12 = 15;
    v11 = 1081347;
    v8 = 12;
    RtlInitUnicodeString(
      &DestinationString,
      L"VEN_vvvv&DEV_dddd&SUBVEN_ssss&SUBDEV_yyyy&REV_rrrr&INST_iiii&UID_uuuuuuuu");
    HalpTimerRegister((__int64)v4, &DestinationString, v0, v1);
    HalpTimerAuxiliaryClockEnabled = 1;
  }
  return 0LL;
}
