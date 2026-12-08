/*
 * XREFs of ACPIRootIrpQueryBusRelations
 * Callers:
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIRootIrpQueryDeviceRelations
 * Callees:
 *     AcpiCheckExternalConnection
 *     ACPIDebugGetIrpText
 *     ACPIDetectDockDevices
 *     ACPIDetectPdoDevices
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryBusRelations(ULONG_PTR a1, _IRP *a2, PVOID *a3)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 v8; // rbx
  unsigned __int8 MinorFunction; // r14
  char *v10; // rax
  const char *v11; // r8
  const char *v12; // r10
  int v14; // edi
  char *v15; // rax
  const char *v16; // r8
  const char *v17; // r10
  char *IrpText; // rax
  const char *v19; // r8
  const char *v20; // r10

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = DeviceExtension;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(DeviceExtension + 760) )
  {
    AcpiCheckExternalConnection();
    v14 = ACPIDetectPdoDevices(a1, a3);
    if ( v14 >= 0 )
    {
      v14 = ACPIDetectDockDevices(v8, a3);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(*(_QWORD *)(v8 + 8), MinorFunction);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0xEu,
          (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
          (char)a2,
          IrpText,
          v14,
          v8,
          v20,
          v19);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = ACPIDebugGetIrpText(*(_QWORD *)(v8 + 8), MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xDu,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
        (char)a2,
        v15,
        v14,
        v8,
        v17,
        v16);
    }
    return (unsigned int)v14;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = ACPIDebugGetIrpText(*(_QWORD *)(DeviceExtension + 8), CurrentStackLocation->MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xCu,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
        (char)a2,
        v10,
        0,
        v8,
        v12,
        v11);
    }
    return 3221225485LL;
  }
}
