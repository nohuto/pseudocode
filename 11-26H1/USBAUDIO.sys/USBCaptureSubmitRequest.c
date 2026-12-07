/*
 * XREFs of USBCaptureSubmitRequest
 * Callers:
 *     USBCaptureRequeueWorker
 *     USBCaptureStartTransfers
 * Callees:
 *     memset
 */

NTSTATUS __fastcall USBCaptureSubmitRequest(_QWORD *a1)
{
  _IRP *v2; // r13
  _WORD *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r12
  int v7; // ebp
  unsigned int v8; // ebx
  __int64 i; // rax
  __int64 v10; // rdx
  int v11; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v13; // rax

  v2 = (_IRP *)a1[2];
  v3 = (_WORD *)a1[3];
  v4 = *(_QWORD *)(a1[5] + 16LL);
  v5 = *(_QWORD *)(v4 + 152);
  v6 = *(_QWORD *)(v4 + 16);
  v7 = *(_DWORD *)(*(_QWORD *)(v4 + 144) + 220LL);
  v8 = 12 * *(_DWORD *)(v5 + 124) + 152;
  memset(v3, 0, v8);
  *v3 = v8;
  v3[1] = 10;
  *((_QWORD *)v3 + 3) = *(_QWORD *)(v5 + 64);
  *((_DWORD *)v3 + 8) = 5;
  *((_DWORD *)v3 + 32) = 0;
  *((_DWORD *)v3 + 33) = *(_DWORD *)(v5 + 124);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 124); *(_DWORD *)&v3[2 * v10 + 70] = v11 )
  {
    v10 = 3 * i;
    v11 = v7 * i;
    i = (unsigned int)(i + 1);
  }
  *((_QWORD *)v3 + 5) = a1[6];
  *((_DWORD *)v3 + 9) = *(_DWORD *)(v5 + 124) * v7;
  IoInitializeIrp(v2, 72 * *(char *)(*(_QWORD *)(v6 + 40) + 76LL) + 208, *(_BYTE *)(*(_QWORD *)(v6 + 40) + 76LL));
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)v3;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  v13 = v2->Tail.Overlay.CurrentStackLocation;
  v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)USBCaptureCompleteCallback;
  v13[-1].Context = a1;
  v13[-1].Control = -32;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 56));
  return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 40), v2);
}
