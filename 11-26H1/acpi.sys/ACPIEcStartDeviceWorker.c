/*
 * XREFs of ACPIEcStartDeviceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIEcConnectInterrupt
 *     ACPIEcGetGpeVector
 *     ACPIEcGetResources
 *     ACPIEcGetUid
 *     ACPIEcInstallOpRegionHandler
 *     ACPIEvaluateDsmMethodInOrderQueryHandling
 *     ACPIEvaluateDsmMethodOnBurstModeThreshold
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

int __fastcall ACPIEcStartDeviceWorker(__int64 a1)
{
  int Resources; // edi
  __int64 DeviceExtension; // rax
  _IRP *v4; // rbp
  _QWORD *v5; // rsi
  char *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 MinorFunction; // r14
  int GpeVector; // eax
  __int64 v10; // rcx
  _UNKNOWN **v11; // rax
  char *IrpText; // rax
  const char *v13; // r8
  const char *v14; // r10

  Resources = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(*(_QWORD *)(a1 + 32));
  v4 = *(_IRP **)(a1 + 40);
  v5 = (_QWORD *)DeviceExtension;
  v6 = *(char **)(DeviceExtension + 184);
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( v6 != (char *)gECDTContext )
  {
    Resources = ACPIEcGetResources(
                  CurrentStackLocation->Parameters.Create.SecurityContext,
                  &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length,
                  *(_QWORD *)(DeviceExtension + 184));
    if ( Resources >= 0 )
    {
      GpeVector = ACPIEcGetGpeVector((__int64)v6);
      Resources = GpeVector;
      if ( GpeVector < 0 )
      {
        if ( GpeVector != -1073741772 || !*((_BYTE *)AcpiInformation + 133) || !v6[2220] )
        {
          goto LABEL_11;
        }
        v6[2221] = 1;
      }
      ACPIEcGetUid((__int64)v6);
      Resources = ACPIEcConnectInterrupt(v6);
      if ( Resources >= 0 )
      {
        Resources = ACPIEcInstallOpRegionHandler((__int64)v6);
        if ( Resources >= 0 )
        {
          v6[120] = 1;
        }
      }
    }
  }
LABEL_11:
  ACPIEvaluateDsmMethodOnBurstModeThreshold(v5);
  ACPIEvaluateDsmMethodInOrderQueryHandling((__int64)v5);
  v4->IoStatus.Status = Resources;
  v4->IoStatus.Information = 0LL;
  IofCompleteRequest(v4, 0);
  v11 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, MinorFunction);
    LODWORD(v11) = WPP_RECORDER_SF_qsLqss(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     5u,
                     0xBu,
                     (LPGUID)&WPP_6947a9d768c13ba63b6caf26f9195928_Traceguids,
                     (char)v4,
                     IrpText,
                     Resources,
                     (char)v5,
                     v14,
                     v13);
  }
  return (int)v11;
}
