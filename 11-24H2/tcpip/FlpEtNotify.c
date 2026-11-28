/*
 * XREFs of FlpEtNotify @ 0x14011FF30
 * Callers:
 *     FlpEtAddEndpoint @ 0x14004EA24 (FlpEtAddEndpoint.c)
 *     FlpEtDereferenceEndpoint @ 0x140106338 (FlpEtDereferenceEndpoint.c)
 * Callees:
 *     FlTunnelNotifyChange @ 0x14011FF70 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtNotify(__int64 a1, __int64 a2)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int *v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v3[1] = 0;
  v6 = 0;
  v4 = &Fl6tTunnelReadOnlyDynamic;
  v3[0] = 1;
  v5 = 8;
  return FlTunnelNotifyChange(a1, a2, v3);
}
