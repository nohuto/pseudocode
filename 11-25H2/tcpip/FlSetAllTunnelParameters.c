/*
 * XREFs of FlSetAllTunnelParameters @ 0x14019F9F0
 * Callers:
 *     <none>
 * Callees:
 *     FlTunnelNotifyChange @ 0x140120210 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlSetAllTunnelParameters(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  char *v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 )
    return 3221225485LL;
  if ( *v2 == 1 )
  {
    v4[1] = 0;
    v4[0] = 0;
    v7 = 0;
    v5 = &Fl6tTeredoTriggerReadWrite;
    Fl6tTeredoTriggerReadWrite = 1;
    TeredoTriggerClient = 1;
    v6 = 1;
    FlTunnelNotifyChange(a1, a2, (__int64)v4);
    TeredoTriggerClient = 0;
  }
  return 0LL;
}
