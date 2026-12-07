/*
 * XREFs of ?GetScalingInfoForMonitor@@YAJPEAUHMONITOR__@@PEAUSCALINGINFO@@@Z
 * Callers:
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callees:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetScalingInfoForMonitor(__int64 a1, struct SCALINGINFO *a2)
{
  __int64 result; // rax
  int v4; // ecx
  __int128 v5; // xmm1
  __int128 v6; // [rsp+20h] [rbp-60h]
  __int128 v7; // [rsp+48h] [rbp-38h] BYREF
  __int128 v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-18h]

  v9 = 0;
  *(_QWORD *)&v6 = 100LL;
  *((_QWORD *)&v6 + 1) = 0x6000000064LL;
  v8 = 0LL;
  v7 = v6;
  result = CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)&v7, a1);
  v4 = v9;
  v5 = v8;
  *(_OWORD *)a2 = v7;
  *((_OWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 8) = v4;
  return result;
}
