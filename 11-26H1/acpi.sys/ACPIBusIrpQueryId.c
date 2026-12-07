/*
 * XREFs of ACPIBusIrpQueryId
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusAndFilterIrpQueryContainerId
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 *     ACPIDebugGetIrpText
 *     ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule
 *     ACPIEmQueryFailDeviceResetOnOpenHandles
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetFlags
 *     WPP_RECORDER_SF_qsdLqss
 *     WPP_RECORDER_SF_qsdqss
 */

__int64 __fastcall ACPIBusIrpQueryId(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int Status; // esi
  unsigned __int8 MinorFunction; // r12
  __int64 *DeviceExtension; // rax
  int Length; // ebx
  const char *v8; // r15
  __int64 *v9; // rdi
  char *IrpText; // rax
  __int64 v11; // rdx
  const char *v12; // r8
  char v13; // r10
  const char *v14; // r11
  int v15; // eax
  _WORD *v16; // rcx
  __int64 v17; // rcx
  char *v18; // rax
  const char *v19; // r8
  char v20; // r10
  int v22; // [rsp+A8h] [rbp+48h] BYREF
  PVOID P; // [rsp+B0h] [rbp+50h] BYREF
  SIZE_T v24; // [rsp+B8h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  v22 = 0;
  v24 = 0LL;
  P = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  Length = CurrentStackLocation->Parameters.Read.Length;
  v8 = byte_140073290;
  v9 = DeviceExtension;
  switch ( Length )
  {
    case 0:
      v15 = ACPIBusIrpQueryDeviceId((wchar_t **)&P, &v24, (__int64)DeviceExtension);
      goto LABEL_13;
    case 1:
      v15 = ACPIBusIrpQueryHardwareId((wchar_t **)&P, &v24, DeviceExtension);
      goto LABEL_13;
    case 2:
      v15 = ACPIBusIrpQueryCompatibleId((wchar_t **)&P, &v24, (__int64)DeviceExtension);
      goto LABEL_13;
    case 3:
      v15 = ACPIBusIrpQueryInstanceId(&P, &v24, DeviceExtension);
      goto LABEL_13;
    case 5:
      v15 = ACPIBusAndFilterIrpQueryContainerId(&P, &v24, DeviceExtension);
LABEL_13:
      Status = v15;
      goto LABEL_14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText((__int64)&WPP_RECORDER_INITIALIZED, MinorFunction);
    WPP_RECORDER_SF_qsdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      (__int64)v12,
      0x2Au,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      Length,
      v13,
      v14,
      v12);
  }
LABEL_14:
  if ( (AcpiOverrideAttributes & 0x100000) == 0 || (unsigned int)(Length - 1) > 1 || Status < 0 )
  {
LABEL_21:
    v16 = P;
    goto LABEL_22;
  }
  v16 = P;
  if ( P )
  {
    if ( (int)ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule(Length, P, (__int64)&v22) >= 0 && v22 == 2 )
    {
      ACPIInternalSetFlags(v9 + 126, 0x800000uLL);
    }
    goto LABEL_21;
  }
LABEL_22:
  if ( (AcpiOverrideAttributes & 0x200000) != 0 && (unsigned int)(Length - 1) <= 1 )
  {
    if ( Status >= 0 )
    {
      if ( v16 )
      {
        if ( (int)ACPIEmQueryFailDeviceResetOnOpenHandles(Length, v16, (__int64)&v22) >= 0 && v22 == 2 )
        {
          ACPIInternalSetFlags(v9 + 126, 0x40000000uLL);
        }
        v16 = P;
      }
      goto LABEL_31;
    }
  }
  else if ( Status >= 0 )
  {
LABEL_31:
    a2->IoStatus.Information = (unsigned __int64)v16;
    goto LABEL_34;
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'SpcA');
  }
LABEL_34:
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  if ( v9 && (v9[1] & 0x200000000000LL) != 0 )
  {
    v8 = (const char *)v9[76];
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = ACPIDebugGetIrpText(v17, MinorFunction);
    WPP_RECORDER_SF_qsdLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (__int64)v19,
      0x2Bu,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      v18,
      Length,
      Status,
      v20,
      v8,
      v19);
  }
  return (unsigned int)Status;
}
