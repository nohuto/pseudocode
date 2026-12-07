/*
 * XREFs of ACPIDockIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDebugGetIrpText
 *     ACPIDockIrpQueryEjectRelations
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsdqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryDeviceRelations(PVOID Object, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rax
  __int64 v6; // rcx
  unsigned __int8 MinorFunction; // r15
  const char *v8; // rbp
  unsigned int Length; // ebx
  __int64 v10; // rsi
  char *IrpText; // rax
  __int64 v12; // rdx
  const char *v13; // r8
  char v14; // r10
  const char *v15; // r11
  int TargetRelation; // eax
  unsigned int Status; // ebx
  __int64 v18; // rcx
  char *v19; // rax
  const char *v20; // r8
  char v21; // r10
  unsigned int *Information; // [rsp+B8h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Information = (unsigned int *)a2->IoStatus.Information;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  MinorFunction = CurrentStackLocation->MinorFunction;
  v8 = byte_140073290;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v10 = DeviceExtension;
  switch ( Length )
  {
    case 0u:
      goto LABEL_13;
    case 1u:
      TargetRelation = ACPIDockIrpQueryEjectRelations((ULONG_PTR)Object, (char)a2, &Information);
      break;
    case 4u:
      TargetRelation = ACPIBusIrpQueryTargetRelation(Object, (char)a2, (PVOID *)&Information);
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(v6, MinorFunction);
        WPP_RECORDER_SF_qsdqss(
          WPP_GLOBAL_Control->AutoLogContext,
          v12,
          (__int64)v13,
          0xFu,
          (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
          (char)a2,
          IrpText,
          Length,
          v14,
          v15,
          v13);
      }
      goto LABEL_13;
  }
  Status = TargetRelation;
  if ( TargetRelation < 0 )
  {
    if ( TargetRelation != -1073741637 && !Information )
    {
      a2->IoStatus.Status = TargetRelation;
      a2->IoStatus.Information = 0LL;
      goto LABEL_14;
    }
LABEL_13:
    Status = a2->IoStatus.Status;
    goto LABEL_14;
  }
  a2->IoStatus.Status = TargetRelation;
  a2->IoStatus.Information = (unsigned __int64)Information;
LABEL_14:
  IofCompleteRequest(a2, 0);
  if ( v10 && (*(_QWORD *)(v10 + 8) & 0x200000000000LL) != 0 )
  {
    v8 = *(const char **)(v10 + 608);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = ACPIDebugGetIrpText(v18, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x10u,
      (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
      (char)a2,
      v19,
      Status,
      v21,
      v8,
      v20);
  }
  return Status;
}
