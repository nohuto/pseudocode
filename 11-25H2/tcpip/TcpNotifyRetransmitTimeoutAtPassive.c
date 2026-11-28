/*
 * XREFs of TcpNotifyRetransmitTimeoutAtPassive @ 0x140134E50
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     InetTransportDereferenceNsiClientContext @ 0x1401416E0 (InetTransportDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall TcpNotifyRetransmitTimeoutAtPassive(_QWORD *P)
{
  _QWORD *v1; // rbx
  __int64 v3; // rbp
  _DWORD *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rax
  _QWORD v7[8]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = *v1;
  v4 = (_DWORD *)v1[1];
  v5 = *(__int64 **)(*v1 + 800LL);
  memset(v7, 0, sizeof(v7));
  v6 = *v5;
  HIDWORD(v7[1]) = 0;
  v1 += 2;
  v7[0] = v6;
  LOWORD(v7[1]) = 32;
  v7[2] = v1;
  LODWORD(v7[3]) = 56;
  LODWORD(v7[7]) = *v4;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v7);
  InetTransportDereferenceNsiClientContext(v3);
  InetDereferenceCompartmentAf(*(_QWORD *)(v3 + 8LL * *(unsigned __int16 *)v1 + 472), (__int64)v4);
  InetDereferenceTransport(v3);
  ExFreePoolWithTag(P, 0);
}
