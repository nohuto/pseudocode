/*
 * XREFs of ACPIDispatchWmiLog
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIWmiRegisterGuids
 *     WPP_RECORDER_SF_IdDD
 */

__int64 __fastcall ACPIDispatchWmiLog(ULONG_PTR BugCheckParameter3, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v6; // edi
  unsigned int v7; // edx
  _NAMED_PIPE_CREATE_PARAMETERS *v8; // rcx
  unsigned int LowPart; // ecx
  __int64 Parameters; // rdx
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+28h] [rbp-30h]
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( BugCheckParameter3 != CurrentStackLocation->Parameters.WMI.ProviderId )
  {
    return ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 4u:
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      Parameters = (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters;
      _InterlockedExchange(&ACPIWmiTraceEnable, 1);
      if ( LowPart >= 0x30 )
      {
        ACPIWmiLoggerHandle = *(_QWORD *)(Parameters + 8);
        if ( ACPIWmiTraceGlobalEnable )
        {
          ACPIWmiTraceGlobalEnable = 0;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_IdDD(
            WPP_GLOBAL_Control->AutoLogContext,
            Parameters,
            (__int64)CurrentStackLocation,
            BugCheckParameter3,
            v11,
            v12);
        }
      }
      v6 = 0;
      Irp->IoStatus.Status = 0;
      goto LABEL_17;
    case 5u:
      v6 = 0;
      _InterlockedExchange(&ACPIWmiTraceEnable, 0);
      ACPIWmiLoggerHandle = 0LL;
      Irp->IoStatus.Status = 0;
LABEL_17:
      IofCompleteRequest(Irp, 0);
      return (unsigned int)v6;
    case 8u:
      v7 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v8 = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v13 = 0;
      v6 = ACPIWmiRegisterGuids(v8, v7, &v13);
      if ( v6 >= 0 )
      {
        Irp->IoStatus.Information = v13;
      }
      Irp->IoStatus.Status = v6;
      goto LABEL_17;
  }
  return (unsigned int)ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
}
