/*
 * XREFs of IppNotifyMfeChangeWorker @ 0x14003BFF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppNotifyMfeChangeWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rax
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  _QWORD v11[8]; // [rsp+20h] [rbp-40h] BYREF

  memset(v11, 0, sizeof(v11));
  v3 = (_QWORD *)Context[1];
  v4 = v3[5];
  v5 = *(__int64 **)(v4 + 19528);
  IoFreeWorkItem((PIO_WORKITEM)*Context);
  v6 = *v5;
  LODWORD(v11[3]) = 0;
  HIDWORD(v11[6]) = 0;
  v11[0] = v6;
  LOWORD(v11[1]) = 23;
  v7 = *((_DWORD *)Context + 4);
  v11[5] = Context + 2;
  LODWORD(v11[4]) = 1;
  if ( (int *)v4 == &Ipv4Global )
  {
    LODWORD(v11[6]) = 328;
    if ( v7 != 1 )
      goto LABEL_4;
    v8 = *((_DWORD *)Context + 5);
    if ( v8 <= 0x14 )
      goto LABEL_4;
    v9 = 16 * v8 + 8;
LABEL_9:
    LODWORD(v11[6]) = v9;
    goto LABEL_4;
  }
  LODWORD(v11[6]) = 808;
  if ( v7 == 1 )
  {
    v10 = *((_DWORD *)Context + 5);
    if ( v10 > 0x14 )
    {
      v9 = 40 * v10 + 8;
      goto LABEL_9;
    }
  }
LABEL_4:
  LODWORD(v11[7]) = *(_DWORD *)v3;
  (*(void (__fastcall **)(_QWORD *))(v5[1] + 8))(v11);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceCompartment(v3);
  ExFreePoolWithTag(Context, 0);
}
