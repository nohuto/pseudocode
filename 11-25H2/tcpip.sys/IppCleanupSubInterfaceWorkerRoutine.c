/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine
 * Callers:
 *     IppCleanupSubInterface
 *     IppDereferenceSubInterface
 *     IppInspectInjectReceiveEx
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  ULONG MaximumProcessorCount; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      0);
  }
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    v8 = *((_QWORD *)Context + 4);
    LODWORD(v10) = 0;
    *(_QWORD *)&v9 = v8;
    v3(&v9);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v5 = 1LL;
    v6 = MaximumProcessorCount - 1;
    do
    {
      v7 = (_QWORD *)*((_QWORD *)Context + 13);
      if ( v7[v5] == *v7 )
      {
        v7[v5] = 0LL;
      }
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 13));
  ExFreePoolWithTag(Context, 0);
}
