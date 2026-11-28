/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x18037B770
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1802FB960 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _o_wcsncpy_s_0 @ 0x180111F60 (_o_wcsncpy_s_0.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     wcsnlen_0 @ 0x180113055 (wcsnlen_0.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x18037B588 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 *     ?UseHolographicMiracastControl@@YA_NXZ @ 0x18037B68C (-UseHolographicMiracastControl@@YA_NXZ.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  _DWORD v9[132]; // [rsp+20h] [rbp-258h] BYREF
  __int64 v10; // [rsp+230h] [rbp-48h]
  __int128 v11; // [rsp+238h] [rbp-40h]

  memset_0(v9, 0, 0x228uLL);
  v7 = *a4;
  v10 = 0LL;
  v9[131] = a2;
  v9[0] = 552;
  v11 = v7;
  if ( Source )
    wcsnlen_0(Source, 0x104uLL);
  if ( (unsigned int)o_wcsncpy_s_0() )
    return 2147483656LL;
  if ( UseHolographicMiracastControl() )
    return HolographicStartMiracastDisplayDeviceEx((__int64)v9);
  return D3DKMTNetDispStartMiracastDisplayDeviceEx(v9);
}
