/*
 * XREFs of ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     <none>
 */

void __fastcall InitializeMonitorBrightnessDiagnosticsPacket(
        struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *a1,
        __int64 a2)
{
  unsigned __int8 v2; // si
  __int64 UserSessionState; // rax
  _DWORD *v5; // rdi
  int v6; // eax
  unsigned int v7; // eax
  int v8; // edx
  int v9; // ecx

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *((_DWORD *)a1 + 10) = 0;
  *((_QWORD *)a1 + 4) = 0LL;
  v5 = (_DWORD *)UserSessionState;
  *(_DWORD *)a1 = 25;
  *((_DWORD *)a1 + 1) = 88;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 6) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  *((_DWORD *)a1 + 14) = v5[730];
  *((_DWORD *)a1 + 15) = v5[725];
  *((_DWORD *)a1 + 16) = v5[724];
  *((_DWORD *)a1 + 17) = v5[727];
  v6 = v5[726];
  *((_DWORD *)a1 + 19) = -1;
  *((_DWORD *)a1 + 18) = v6;
  *((_DWORD *)a1 + 20) = v5[729];
  v7 = *((_DWORD *)a1 + 21) & 0xFFFFFFFD;
  *((_DWORD *)a1 + 21) = v7;
  v8 = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(4 * v5[699])) & 4;
  *((_DWORD *)a1 + 21) = v8;
  v9 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(8 * v5[698])) & 8;
  *((_DWORD *)a1 + 21) = v9 ^ (v2 ^ (unsigned __int8)v9) & 1;
}
