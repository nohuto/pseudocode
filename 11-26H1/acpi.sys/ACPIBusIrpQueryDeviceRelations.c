/*
 * XREFs of ACPIBusIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPIBusIrpQueryBusRelations
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsdqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpQueryDeviceRelations(PVOID Object, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned __int8 MinorFunction; // r15
  __int64 DeviceExtension; // rax
  __int64 v7; // rcx
  unsigned int Length; // ebx
  const char *v9; // r14
  __int64 v10; // rsi
  int RemovalRelations; // eax
  unsigned int Status; // ebx
  __int64 v13; // rcx
  char *v15; // rax
  const char *v16; // r8
  char v17; // r10
  char *IrpText; // rax
  __int64 v19; // rdx
  const char *v20; // r8
  char v21; // r10
  const char *v22; // r11
  unsigned int *Information; // [rsp+B8h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Information = (unsigned int *)a2->IoStatus.Information;
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  Length = CurrentStackLocation->Parameters.Read.Length;
  v9 = byte_140073290;
  v10 = DeviceExtension;
  if ( Length )
  {
    switch ( Length )
    {
      case 1u:
        RemovalRelations = ACPIBusAndFilterIrpQueryEjectRelations((ULONG_PTR)Object, (char)a2, &Information);
        break;
      case 3u:
        RemovalRelations = ACPIBusAndFilterIrpQueryRemovalRelations((ULONG_PTR)Object, (PVOID *)&Information);
        break;
      case 4u:
        RemovalRelations = ACPIBusIrpQueryTargetRelation(Object, (char)a2, (PVOID *)&Information);
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          IrpText = ACPIDebugGetIrpText(v7, MinorFunction);
          WPP_RECORDER_SF_qsdqss(
            WPP_GLOBAL_Control->AutoLogContext,
            v19,
            (__int64)v20,
            0x24u,
            (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
            (char)a2,
            IrpText,
            Length,
            v21,
            v22,
            v20);
        }
LABEL_17:
        Status = a2->IoStatus.Status;
        goto LABEL_8;
    }
  }
  else
  {
    RemovalRelations = ACPIBusIrpQueryBusRelations((ULONG_PTR)Object, (char)a2, (PVOID *)&Information);
  }
  Status = RemovalRelations;
  if ( RemovalRelations < 0 )
  {
    if ( RemovalRelations != -1073741637 && !Information )
    {
      a2->IoStatus.Status = RemovalRelations;
      a2->IoStatus.Information = 0LL;
      goto LABEL_8;
    }
    goto LABEL_17;
  }
  a2->IoStatus.Status = RemovalRelations;
  a2->IoStatus.Information = (unsigned __int64)Information;
LABEL_8:
  IofCompleteRequest(a2, 0);
  if ( v10 && (*(_QWORD *)(v10 + 8) & 0x200000000000LL) != 0 )
  {
    v9 = *(const char **)(v10 + 608);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = ACPIDebugGetIrpText(v13, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x25u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      v15,
      Status,
      v17,
      v9,
      v16);
  }
  return Status;
}
