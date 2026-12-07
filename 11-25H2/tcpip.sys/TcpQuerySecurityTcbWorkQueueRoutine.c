/*
 * XREFs of TcpQuerySecurityTcbWorkQueueRoutine
 * Callers:
 *     TcpQuerySecurityTcb
 * Callees:
 *     _guard_dispatch_icall
 *     TcpDereferenceTcb
 */

void __fastcall TcpQuerySecurityTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // rdi
  _QWORD *v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rdx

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
    TcpDereferenceTcb((__int64)v3[1], v6);
    ExFreePoolWithTag(v3, 0);
  }
  while ( P );
}
