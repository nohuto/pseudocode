/*
 * XREFs of IppNotifyRoutingEpochChangeAtPassive
 * Callers:
 *     IppCompartmentNotificationWorker
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceNsiClientContext
 *     memset
 *     RoReferenceEx
 */

void __fastcall IppNotifyRoutingEpochChangeAtPassive(_QWORD *P)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD v7[8]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+80h] [rbp+20h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = v1[5];
  v4 = *(__int64 **)(v3 + 19528);
  if ( RoReferenceEx((volatile signed __int32 *)(v3 + 19536)) )
  {
    v8 = *((_DWORD *)v1 + 5);
    memset(v7, 0, sizeof(v7));
    v5 = *v4;
    HIDWORD(v7[1]) = 0;
    LODWORD(v7[3]) = 0;
    v7[0] = v5;
    LOWORD(v7[1]) = 36;
    v7[5] = &v8;
    LODWORD(v7[7]) = *(_DWORD *)v1;
    v6 = v4[1];
    LODWORD(v7[4]) = 1;
    v7[6] = 4LL;
    (*(void (__fastcall **)(_QWORD *))(v6 + 8))(v7);
    IppDereferenceNsiClientContext(v3);
  }
  IppDereferenceCompartment(v1);
  ExFreePoolWithTag(P, 'gnpI');
}
