/*
 * XREFs of TcpQuerySecurityListenerWorkQueueRoutine @ 0x1401506B0
 * Callers:
 *     TcpQuerySecurityListener @ 0x1401505D8 (TcpQuerySecurityListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpQuerySecurityListenerWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // rdi
  _QWORD *v4; // rbp
  __int64 v5; // rcx

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = v2[1];
    v5 = v4[8];
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = v4[8];
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceListener((__int64)v3[1]);
    ExFreePoolWithTag(v3, 0x574C6354u);
  }
  while ( P );
}
