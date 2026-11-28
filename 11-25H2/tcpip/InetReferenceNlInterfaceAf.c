/*
 * XREFs of InetReferenceNlInterfaceAf @ 0x140039790
 * Callers:
 *     UdpReferenceOffloadAfInfo @ 0x140038940 (UdpReferenceOffloadAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1400396FC (OlmReferenceAfInfo.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IpNlpReferenceInterface @ 0x140069DB0 (IpNlpReferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetReferenceNlInterfaceAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v9 = 0LL;
  v6 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v8 = a2;
  v4 = *(__int64 (__fastcall **)(__int64 *))(v3 + 200);
  if ( (char *)v4 == (char *)IpNlpReferenceInterface )
    return IpNlpReferenceInterface(&v6);
  else
    return v4(&v6);
}
