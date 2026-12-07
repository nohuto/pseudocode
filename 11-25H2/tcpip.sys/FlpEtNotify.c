/*
 * XREFs of FlpEtNotify
 * Callers:
 *     FlpEtAddEndpoint
 *     FlpEtDereferenceEndpoint
 * Callees:
 *     FlTunnelNotifyChange
 */

void __fastcall FlpEtNotify(__int64 a1, __int64 a2)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  int *v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  v2[1] = 0;
  v5 = 0;
  v3 = &Fl6tTunnelReadOnlyDynamic;
  v2[0] = 1;
  v4 = 8;
  FlTunnelNotifyChange(a1, a2, (__int64)v2);
}
