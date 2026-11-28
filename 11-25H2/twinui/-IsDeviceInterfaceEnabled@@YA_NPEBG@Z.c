/*
 * XREFs of ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1802F7780
 * Callers:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x1802FFA48 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

bool __fastcall IsDeviceInterfaceEnabled(const unsigned __int16 *a1)
{
  bool v1; // bl
  __int64 v2; // rax
  unsigned int v4; // [rsp+40h] [rbp-48h] BYREF
  __int64 v5; // [rsp+48h] [rbp-40h] BYREF
  DEVPROPKEY v6; // [rsp+50h] [rbp-38h] BYREF
  int v7; // [rsp+64h] [rbp-24h]
  __int64 v8; // [rsp+68h] [rbp-20h]

  v7 = 0;
  v4 = 0;
  v5 = 0LL;
  v6 = DEVPKEY_DeviceInterface_Enabled;
  v1 = 0;
  v8 = 0LL;
  if ( (int)DevGetObjectProperties(1LL, a1, 0LL, 1LL, &v6, &v4, &v5) >= 0 && v4 == 1 && *(_DWORD *)(v5 + 16) == 3 )
  {
    v2 = *(_QWORD *)v5 - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
    if ( *(_QWORD *)v5 == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
      v2 = *(_QWORD *)(v5 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
    if ( !v2 && *(_DWORD *)(v5 + 32) == 17 )
      v1 = **(_BYTE **)(v5 + 40) == 0xFF;
  }
  if ( v5 )
    DevFreeObjectProperties(v4, v5);
  return v1;
}
