/*
 * XREFs of IppNotifyRoutingEpochChangeAtPassive @ 0x14003D710
 * Callers:
 *     IppCompartmentNotificationWorker @ 0x14003D380 (IppCompartmentNotificationWorker.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
  if ( (unsigned __int8)RoReferenceEx(v3 + 19536) )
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
  ExFreePoolWithTag(P, 0x676E7049u);
}
