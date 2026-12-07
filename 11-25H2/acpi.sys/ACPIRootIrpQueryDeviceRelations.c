/*
 * XREFs of ACPIRootIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDetectFilterDevices
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIRootIrpQueryBusRelations
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryDeviceRelations(ULONG_PTR a1, __int64 a2)
{
  char v4; // r15
  unsigned __int32 v5; // esi
  __int64 v6; // rcx
  __int64 DeviceExtension; // rdi
  __int64 v8; // rax
  unsigned __int8 v9; // r12
  int BusRelations; // eax
  const char *v11; // rbp
  char *IrpText; // rax
  const char *v13; // r8
  char v14; // r10
  const char *v15; // r11
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  char *v19; // rax
  const char *v20; // r8
  char v21; // r10
  _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+18h] BYREF

  v25 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v4 = 0;
  LOBYTE(v5) = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v24 = *(_QWORD *)(a2 + 56);
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_BYTE *)(v8 + 1);
  if ( !*(_DWORD *)(v8 + 8) )
  {
    v4 = 1;
    BusRelations = ACPIRootIrpQueryBusRelations(a1, a2, (PVOID *)&v24);
    *(_DWORD *)(a2 + 48) = BusRelations;
    v5 = BusRelations;
    if ( BusRelations < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_15;
    }
    v6 = v24;
    *(_QWORD *)(a2 + 56) = v24;
  }
  v11 = byte_1400753D8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v6, v9);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x11u,
      (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
      a2,
      IrpText,
      v5,
      v14,
      v15,
      v13);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v16 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
  *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
  *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
  *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
  *(_BYTE *)(v16 - 69) = 0;
  AcpiGetDriverProxyEndpoint(&v25, (__int64)ACPIRootIrpCompleteRoutine);
  v17 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v17 - 16) = v25;
  *(_QWORD *)(v17 - 8) = &Event;
  *(_BYTE *)(v17 - 69) = -32;
  v5 = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), (PIRP)a2);
  if ( v5 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v5 = *(_DWORD *)(a2 + 48);
  }
  if ( ((int)(v5 + 0x80000000) < 0 || v5 == -1073741637) && v4 == 1 )
  {
    ACPIDetectFilterDevices(a1, *(unsigned int **)(a2 + 56));
    v18 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v18 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(DeviceExtension + 608);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = ACPIDebugGetIrpText(v18, v9);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0x12u,
        (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
        a2,
        v19,
        v21,
        DeviceExtension,
        v11,
        v20);
    }
  }
LABEL_15:
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}
