/*
 * XREFs of IpmiLibpKcsBmcTransact
 * Callers:
 *     IpmiLibpKcsRequestAndReceive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 */

__int64 __fastcall IpmiLibpKcsBmcTransact(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 v4; // r8
  __int64 v6; // rcx
  int v7; // edi
  unsigned __int16 *v8; // r8

  v4 = *a2;
  if ( *a2 >= 0x122u )
  {
    v4 = 290;
  }
  v7 = IpmiLibpKcsSendRequestToBMC(a1, (__int64)a2 + 5, v4, a3);
  if ( !v7 )
  {
    v8 = a2 + 1;
    if ( a2[1] > 0x122u )
    {
      *v8 = 290;
    }
    v7 = IpmiLibpKcsReceiveResponseFromBmc(v6, (__int64)a2 + 295, v8, a3);
  }
  if ( v7 < 0 )
  {
    v7 = IpmiLibpKcsHandleError(v6, a3);
    if ( v7 < 0 )
    {
      if ( qword_140EFA2E8 )
      {
        guard_dispatch_icall_no_overrides(qword_140EFA2F8);
      }
    }
  }
  return (unsigned int)v7;
}
