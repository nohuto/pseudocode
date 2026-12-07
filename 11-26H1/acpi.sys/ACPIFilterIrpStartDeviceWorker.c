/*
 * XREFs of ACPIFilterIrpStartDeviceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIWakeInitializePciDevice
 *     PnpCmResourcesExcludeSidebandResources
 *     WPP_RECORDER_SF_qsLqss
 */

void __fastcall ACPIFilterIrpStartDeviceWorker(__int64 a1)
{
  ULONG_PTR v2; // rcx
  __int64 DeviceExtension; // rax
  __int64 v4; // rdx
  const char *v5; // r12
  PVOID v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // edi
  PVOID v14; // rax
  char *IrpText; // rax
  int v16; // edx
  const char *v17; // r8
  const char *v18; // r10
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *v21; // rax
  int v22; // edx
  const char *v23; // r8
  const char *v24; // r10
  __int64 v25; // rcx
  NTSTATUS v26; // r8d
  __int64 v27; // rax
  char *v28; // rax
  int v29; // edx
  char v30; // r8
  const char *v31; // r10
  _KEVENT Event; // [rsp+60h] [rbp-9h] BYREF
  PVOID P; // [rsp+D0h] [rbp+67h] BYREF
  PVOID v34; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+7Fh]

  v35 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  memset(&Event, 0, sizeof(Event));
  DeviceExtension = ACPIInternalGetDeviceExtension(v2);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = byte_140073290;
  v6 = 0LL;
  v7 = DeviceExtension;
  P = 0LL;
  v34 = 0LL;
  v8 = *(_QWORD *)(v4 + 184);
  v9 = *(_QWORD *)(DeviceExtension + 112);
  v10 = *(_QWORD *)(v8 + 16);
  v11 = *(_QWORD *)(v8 + 8);
  v36 = v10;
  if ( !v9 )
  {
    goto LABEL_13;
  }
  v13 = PnpCmResourcesExcludeSidebandResources(v9, v11, v10, &P, &v34);
  if ( v13 == -1073741772 )
  {
    v6 = P;
LABEL_13:
    LOBYTE(v13) = 0;
    goto LABEL_14;
  }
  v14 = 0LL;
  if ( v13 >= 0 )
  {
    v6 = P;
    if ( *(_DWORD *)P != 1 || *((_DWORD *)P + 4) )
    {
      v14 = v34;
      *(_QWORD *)(v8 + 8) = P;
    }
    else
    {
      *(_QWORD *)(v8 + 8) = 0LL;
    }
    *(_QWORD *)(v8 + 16) = v14;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText(v12, 0);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v16 + 5,
        v16 + 26,
        (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
        *(_QWORD *)(a1 + 40),
        IrpText,
        v13,
        v7,
        v17,
        v18);
    }
    v6 = P;
  }
LABEL_14:
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v19 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 184LL);
  *(_OWORD *)(v19 - 72) = *(_OWORD *)v19;
  *(_OWORD *)(v19 - 56) = *(_OWORD *)(v19 + 16);
  *(_OWORD *)(v19 - 40) = *(_OWORD *)(v19 + 32);
  *(_QWORD *)(v19 - 24) = *(_QWORD *)(v19 + 48);
  *(_BYTE *)(v19 - 69) = 0;
  AcpiGetDriverProxyWrappedEndpoint(&v35, (__int64)ACPIRootIrpCompleteRoutine);
  v20 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 184LL);
  *(_QWORD *)(v20 - 16) = v35;
  *(_QWORD *)(v20 - 8) = &Event;
  *(_BYTE *)(v20 - 69) = -32;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = ACPIDebugGetIrpText(v20, 0);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v22 + 5,
      v22 + 27,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      *(_QWORD *)(a1 + 40),
      v21,
      v13,
      v7,
      v23,
      v24);
  }
  v26 = IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 776), *(PIRP *)(a1 + 40));
  if ( v26 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL);
  }
  if ( v26 >= 0 )
  {
    *(_QWORD *)(v8 + 16) = v36;
    *(_QWORD *)(v8 + 8) = v11;
    if ( (*(_QWORD *)(v7 + 8) & 0x102000000LL) != 0 )
    {
      ACPIWakeInitializePciDevice(*(_QWORD *)(v7 + 768));
    }
    *(_QWORD *)(v7 + 1008) &= ~0x10000000000000uLL;
  }
  else
  {
    v27 = *(_QWORD *)(v7 + 8);
    if ( (v27 & 0x200000000000LL) != 0 && (v27 & 0x400000000000LL) != 0 )
    {
      v5 = *(const char **)(v7 + 616);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = ACPIDebugGetIrpText(v25, 0);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v29 + 5,
        v29 + 28,
        (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
        *(_QWORD *)(a1 + 40),
        v28,
        v30,
        v7,
        v31,
        v5);
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
  }
  IofCompleteRequest(*(PIRP *)(a1 + 40), 0);
}
