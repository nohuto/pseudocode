/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 * Callees:
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z
 *     ?UseHolographicMiracastControl@@YA_NXZ
 *     __security_check_cookie
 *     _o_wcsncpy_s_0
 *     memset_0
 *     wcsnlen_0
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // xmm0
  size_t v8; // rax
  int v10; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v11[520]; // [rsp+24h] [rbp-254h] BYREF
  int v12; // [rsp+22Ch] [rbp-4Ch]
  __int64 v13; // [rsp+230h] [rbp-48h]
  __int128 v14; // [rsp+238h] [rbp-40h]

  memset_0(&v10, 0, 0x228uLL);
  v7 = *a4;
  v13 = 0LL;
  v12 = a2;
  v10 = 552;
  v14 = v7;
  if ( Source )
  {
    v8 = wcsnlen_0(Source, 0x104uLL);
  }
  else
  {
    v8 = 0LL;
  }
  if ( (unsigned int)o_wcsncpy_s_0((__int64)v11, 260LL, (__int64)Source, v8) )
  {
    return 2147483656LL;
  }
  if ( UseHolographicMiracastControl() )
  {
    return HolographicStartMiracastDisplayDeviceEx((__int64)&v10);
  }
  return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v10);
}
