/*
 * XREFs of ACPIEcStartDeviceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIEcConnectInterrupt
 *     ACPIEcGetGpeVector
 *     ACPIEcGetResources
 *     ACPIEcGetUid
 *     ACPIEcInstallOpRegionHandler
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
  unsigned int MinorFunction; // r14d
  int GpeVector; // eax
  __int64 v10; // rax
  const char *v11; // rcx
  const char *v12; // rdx
  _UNKNOWN **v13; // rax
  __int64 v14; // rax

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
        if ( GpeVector != -1073741772 || !*((_BYTE *)AcpiInformation + 133) || !v6[2212] )
        {
          goto LABEL_11;
        }
        v6[2213] = 1;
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
  v4->IoStatus.Information = 0LL;
  v4->IoStatus.Status = Resources;
  IofCompleteRequest(v4, 0);
  v10 = v5[1];
  v11 = byte_1400753D8;
  v12 = byte_1400753D8;
  if ( (v10 & 0x200000000000LL) != 0 )
  {
    v11 = (const char *)v5[76];
    if ( (v10 & 0x400000000000LL) != 0 )
    {
      v12 = (const char *)v5[77];
    }
  }
  v13 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = MinorFunction;
    if ( MinorFunction >= 0x1A )
    {
      v14 = 26LL;
    }
    LODWORD(v13) = WPP_RECORDER_SF_qsLqss(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     5u,
                     0xBu,
                     (LPGUID)&WPP_9aa2d9f287f0345c39ef087519b57e4d_Traceguids,
                     (char)v4,
                     ACPIDispatchPnpTableNames[v14],
                     Resources,
                     (char)v5,
                     v11,
                     v12);
  }
  return (int)v13;
}
