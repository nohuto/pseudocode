/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine @ 0x14000CA10
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x14000BDB0 (IppInspectInjectReceiveEx.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppCleanupSubInterface @ 0x14011F8BC (IppCleanupSubInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(__int128 *); // rax
  ULONG MaximumProcessorCount; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  int v9; // [rsp+38h] [rbp-30h]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  if ( (byte_1402338A2 & 4) != 0 )
  {
    v9 = 0;
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 6),
      *(_DWORD *)(*((_QWORD *)Context + 1) + 8LL),
      ***((_DWORD ***)Context + 1),
      *(_WORD *)(*(_QWORD *)(**((_QWORD **)Context + 1) + 40LL) + 28LL),
      v9,
      v10,
      v11);
  }
  v3 = (void (__fastcall *)(__int128 *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    v8 = *((_QWORD *)Context + 4);
    LODWORD(v11) = 0;
    *(_QWORD *)&v10 = v8;
    v3(&v10);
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
        v7[v5] = 0LL;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 13), 0LL);
  ExFreePoolWithTag(Context, 0);
}
