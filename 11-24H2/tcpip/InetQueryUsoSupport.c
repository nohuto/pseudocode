/*
 * XREFs of InetQueryUsoSupport @ 0x140117924
 * Callers:
 *     UdpQueryOffloadSupport @ 0x140117838 (UdpQueryOffloadSupport.c)
 * Callees:
 *     IppQueryUso @ 0x140002CA8 (IppQueryUso.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

char __fastcall InetQueryUsoSupport(__int64 a1, __int64 a2, char a3, unsigned int a4, _OWORD *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(); // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int16 v10; // [rsp+29h] [rbp-1Fh]
  char v11; // [rsp+2Bh] [rbp-1Dh]
  unsigned int v12; // [rsp+2Ch] [rbp-1Ch]
  _OWORD *v13; // [rsp+30h] [rbp-18h]

  v12 = a4;
  v10 = 0;
  v11 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v8 = a2;
  v9 = a3;
  v13 = a5;
  v6 = *(__int64 (__fastcall **)())(v5 + 336);
  if ( v6 == IpNlpQueryUso )
    return IppQueryUso(a2, a3, a4, a5);
  else
    return ((__int64 (__fastcall *)(__int64 *))v6)(&v8);
}
