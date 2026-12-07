/*
 * XREFs of ACPIFilterIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPIDebugGetIrpText
 *     ACPIDetectFilterDevices
 *     ACPIFilterRemoveNonPresentDevices
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIRootIrpQueryBusRelations
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpQueryDeviceRelations(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // r13
  __int64 v6; // rsi
  unsigned int *v7; // rax
  int v8; // ecx
  NTSTATUS RemovalRelations; // eax
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  const char *v12; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  char *v17; // rax
  const char *v18; // r8
  char v19; // r10
  char *IrpText; // rax
  const char *v21; // r8
  char v22; // r10
  const char *v23; // r11
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  char v25; // [rsp+C8h] [rbp+48h]
  unsigned int *v26; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+58h] BYREF

  v27 = 0LL;
  v25 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = DeviceExtension;
  v7 = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( *(int *)(a2 + 48) >= 0 )
  {
    v7 = *(unsigned int **)(a2 + 56);
  }
  v8 = *(_DWORD *)(v5 + 8);
  v26 = v7;
  if ( v8 )
  {
    v10 = (unsigned int)(v8 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 != 2 )
      {
        v11 = STATUS_NOT_SUPPORTED;
        goto LABEL_7;
      }
      RemovalRelations = ACPIBusAndFilterIrpQueryRemovalRelations(a1, (PVOID *)&v26);
    }
    else
    {
      RemovalRelations = ACPIBusAndFilterIrpQueryEjectRelations(a1, a2, &v26);
    }
  }
  else
  {
    v25 = 1;
    RemovalRelations = ACPIRootIrpQueryBusRelations(a1, a2, (PVOID *)&v26);
  }
  v11 = RemovalRelations;
  if ( RemovalRelations != STATUS_NOT_SUPPORTED )
  {
    *(_DWORD *)(a2 + 48) = RemovalRelations;
  }
LABEL_7:
  v12 = byte_1400753D8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, *(_BYTE *)(v5 + 1));
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xDu,
      (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
      a2,
      IrpText,
      v11,
      v22,
      v23,
      v21);
  }
  if ( v11 >= 0 )
  {
    *(_QWORD *)(a2 + 56) = v26;
  }
  else if ( v11 != STATUS_NOT_SUPPORTED )
  {
    goto LABEL_11;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v14 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v14 - 72) = *(_OWORD *)v14;
  *(_OWORD *)(v14 - 56) = *(_OWORD *)(v14 + 16);
  *(_OWORD *)(v14 - 40) = *(_OWORD *)(v14 + 32);
  *(_QWORD *)(v14 - 24) = *(_QWORD *)(v14 + 48);
  *(_BYTE *)(v14 - 69) = 0;
  AcpiGetDriverProxyEndpoint(&v27, (__int64)ACPIRootIrpCompleteRoutine);
  v15 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v15 - 16) = v27;
  *(_QWORD *)(v15 - 8) = &Event;
  *(_BYTE *)(v15 - 69) = -32;
  v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 776), (PIRP)a2);
  if ( v11 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v11 = *(_DWORD *)(a2 + 48);
  }
  if ( v11 >= 0 && v25 )
  {
    if ( *(_DWORD *)(a2 + 16) != 393216 )
    {
      ACPIFilterRemoveNonPresentDevices(v6, *(_DWORD **)(a2 + 56));
    }
    ACPIDetectFilterDevices(a1, *(unsigned int **)(a2 + 56));
    v16 = *(_QWORD *)(v6 + 8);
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(v6 + 608);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = ACPIDebugGetIrpText(v16, *(_BYTE *)(v5 + 1));
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xEu,
        (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
        a2,
        v17,
        v19,
        v6,
        v12,
        v18);
    }
  }
LABEL_11:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v11;
}
