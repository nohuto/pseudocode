/*
 * XREFs of NtfsDetermineUsbUasState @ 0x140186094
 * Callers:
 *     NtfsInitializeDevice @ 0x140185DD8 (NtfsInitializeDevice.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x140187E50 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsDetermineUsbUasState(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+50h] [rbp-38h] BYREF
  __int64 v5; // [rsp+54h] [rbp-34h]
  int v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+64h] [rbp-24h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v8 = 0;
    v10 = 0;
    v5 = 0x524F545350534155LL;
    v4 = 28;
    v6 = 3;
    v9 = 2;
    v7 = 1771520;
    if ( (int)NtfsDeviceIoControl(a1, a3, 315400LL, 0LL, &v4, 32, &v4, 32, 0LL) >= 0 )
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x100u);
  }
}
