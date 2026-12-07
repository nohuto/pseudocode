/*
 * XREFs of ACPIInternalDeviceQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsdqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIInternalDeviceQueryDeviceRelations(PVOID Object, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned __int64 v3; // r15
  unsigned __int8 MinorFunction; // r13
  __int64 DeviceExtension; // rax
  unsigned int Length; // r12d
  const char *v9; // rbp
  __int64 v10; // rsi
  int Status; // ebx
  char *IrpText; // rax
  __int64 v13; // rdx
  const char *v14; // r8
  char v15; // r10
  const char *v16; // r11
  int TargetRelation; // eax
  __int64 v18; // rcx
  char *v20; // rax
  const char *v21; // r8
  char v22; // r10
  unsigned __int64 v23; // [rsp+B8h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0LL;
  v23 = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  Length = CurrentStackLocation->Parameters.Read.Length;
  v9 = byte_140073290;
  v10 = DeviceExtension;
  if ( Length == 4 )
  {
    TargetRelation = ACPIBusIrpQueryTargetRelation(Object, (char)a2, (PVOID *)&v23);
    v3 = v23;
    Status = TargetRelation;
  }
  else
  {
    Status = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText((__int64)&WPP_RECORDER_INITIALIZED, MinorFunction);
      WPP_RECORDER_SF_qsdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        (__int64)v14,
        0xBu,
        (LPGUID)&WPP_801dc3d9b84e3c6928a15a90234dab24_Traceguids,
        (char)a2,
        IrpText,
        Length,
        v15,
        v16,
        v14);
LABEL_12:
      Status = a2->IoStatus.Status;
      goto LABEL_7;
    }
  }
  if ( Status < 0 )
  {
    if ( Status != -1073741637 )
    {
      a2->IoStatus.Status = Status;
      a2->IoStatus.Information = 0LL;
      goto LABEL_7;
    }
    goto LABEL_12;
  }
  a2->IoStatus.Status = Status;
  a2->IoStatus.Information = v3;
LABEL_7:
  IofCompleteRequest(a2, 0);
  if ( v10 && (*(_QWORD *)(v10 + 8) & 0x200000000000LL) != 0 )
  {
    v9 = *(const char **)(v10 + 608);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = ACPIDebugGetIrpText(v18, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xCu,
      (LPGUID)&WPP_801dc3d9b84e3c6928a15a90234dab24_Traceguids,
      (char)a2,
      v20,
      Status,
      v22,
      v9,
      v21);
  }
  return (unsigned int)Status;
}
