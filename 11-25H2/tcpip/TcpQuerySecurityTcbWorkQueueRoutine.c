/*
 * XREFs of TcpQuerySecurityTcbWorkQueueRoutine @ 0x14014F330
 * Callers:
 *     TcpQuerySecurityTcb @ 0x14014F250 (TcpQuerySecurityTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpQuerySecurityTcbWorkQueueRoutine(PVOID *P)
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
    v5 = v4[107];
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = v4[107];
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceTcb((__int64)v3[1]);
    ExFreePoolWithTag(v3, 0);
  }
  while ( P );
}
