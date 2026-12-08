/*
 * XREFs of KfdDispatchDevCtl
 * Callers:
 *     NlDispatchDeviceControl
 * Callees:
 *     NdisGetCurrentThreadCompartmentId
 *     WfpAleQueryStatistics1
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpVpnConfigureParameters
 *     WfpVpnInitNrptTriggers
 *     WfpVpnResetNrptTrigger
 *     WfpVpnSetStateDisconnected
 *     WfpVpnUninitNrptTriggers
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG_PTR *p_Information; // rdi
  _IRP *MasterIrp; // rsi
  NTSTATUS LayerStatistics; // ebx
  int v7; // r12d
  ULONG_PTR Length; // rcx
  ULONG Options; // r15d
  unsigned int LowPart; // r14d
  __int64 v11; // rcx
  _DWORD *v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // r8
  NTSTATUS inited; // eax
  unsigned int *v17; // [rsp+68h] [rbp+38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Information = &a2->IoStatus.Information;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  LayerStatistics = 0;
  v7 = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  a2->IoStatus.Information = Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v17 = (unsigned int *)Length;
  if ( (unsigned int)NdisGetCurrentThreadCompartmentId() == 1 )
  {
    goto LABEL_8;
  }
  v11 = 0LL;
  v12 = &gFwppContainerAllowedIoctls;
  while ( *v12 != LowPart )
  {
    v11 = (unsigned int)(v11 + 1);
    ++v12;
    if ( (unsigned int)v11 >= 0xD )
    {
      goto LABEL_7;
    }
  }
  v7 = 1;
LABEL_7:
  if ( v7 )
  {
LABEL_8:
    if ( LowPart > 0x12803C )
    {
      if ( LowPart > 0x128070 )
      {
        switch ( LowPart )
        {
          case 0x128074u:
            v13 = WfpVpnResetNrptTrigger(p_Information);
            goto LABEL_73;
          case 0x128078u:
            v17 = 0LL;
            LayerStatistics = WfpSetConfigureParametersDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpVpnConfigureParameters(p_Information, *v17);
            break;
          case 0x12807Cu:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpSetVpnTriggerSecurityDescriptor(
                       *(void **)(*(_QWORD *)v17 + 8LL),
                       *((STRSAFE_LPCWSTR *)v17 + 1),
                       p_Information);
            break;
          case 0x128080u:
            v13 = WfpRemoveVpnSecurityDescriptorTrigger(p_Information);
            goto LABEL_73;
          case 0x128084u:
            goto LABEL_66;
          case 0x128088u:
            v13 = IoctlEnableAuditMode((__int64)MasterIrp, Options);
            goto LABEL_73;
          default:
            goto LABEL_64;
        }
      }
      else
      {
        switch ( LowPart )
        {
          case 0x128070u:
            v13 = WfpVpnUninitNrptTriggers(p_Information, 0);
            goto LABEL_73;
          case 0x128040u:
            goto LABEL_66;
          case 0x128058u:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpSetVpnTriggerSids(*v17, *((_QWORD *)v17 + 1), p_Information);
            break;
          case 0x12805Cu:
            v13 = WfpRemoveVpnAppSidTriggers(p_Information);
            goto LABEL_73;
          case 0x128060u:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpSetVpnTriggerFilePaths(*v17, *((_QWORD *)v17 + 1), p_Information);
            break;
          case 0x128064u:
            v13 = WfpRemoveVpnFilePathTriggers(p_Information);
            goto LABEL_73;
          case 0x128068u:
            v17 = 0LL;
            LayerStatistics = WfpSetDisconnectDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpVpnSetStateDisconnected(p_Information, *v17);
            break;
          case 0x12806Cu:
            v17 = 0LL;
            LayerStatistics = WfpNrptTriggerDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpVpnInitNrptTriggers((__int64)v17, p_Information, v14);
            break;
          default:
            goto LABEL_64;
        }
      }
      LayerStatistics = inited;
      WfpDecodedBufferFreeHelper((__int64)v17);
      goto LABEL_74;
    }
    if ( LowPart == 1212476 )
    {
      if ( (unsigned int)FwppBfeStateGetResetCount0(v11, 4LL, 0LL) == 1 )
      {
        goto LABEL_74;
      }
      v13 = IoctlKfdResetState((__int64)MasterIrp, (unsigned int)v17, (__int64)p_Information, (__int64)a2);
      goto LABEL_73;
    }
    if ( LowPart <= 0x12801C )
    {
      if ( LowPart != 1212444 && LowPart != 1196100 )
      {
        switch ( LowPart )
        {
          case 0x124048u:
          case 0x12404Cu:
          case 0x124050u:
            v13 = IoctlKfdSetBfeEngineSd(LowPart, (__int64)MasterIrp, Options);
            goto LABEL_73;
          case 0x128004u:
            v13 = IoctlKfdAddIndex((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
            goto LABEL_73;
          case 0x128008u:
            v13 = IoctlKfdDeleteIndex((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
            goto LABEL_73;
          case 0x128018u:
            v13 = IoctlKfdBatchUpdate((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
LABEL_73:
            LayerStatistics = v13;
            goto LABEL_74;
        }
LABEL_64:
        LayerStatistics = STATUS_INVALID_PARAMETER;
        goto LABEL_74;
      }
LABEL_66:
      v13 = FwppDispatchDevCtl0(LowPart, (__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
      goto LABEL_73;
    }
    switch ( LowPart )
    {
      case 0x128020u:
        goto LABEL_66;
      case 0x128028u:
        v13 = IoctlKfdAddCache((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x12802Cu:
        v13 = IoctlKfdDeleteCache((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x128030u:
        v13 = IoctlKfdCommitTransaction((__int64)MasterIrp, (unsigned int)v17, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x128034u:
        v13 = IoctlKfdAbortTransaction((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
    }
    if ( LowPart != 1212472 )
    {
      goto LABEL_64;
    }
    LayerStatistics = IoctlKfdQueryLayerStatistics(
                        (__int64)MasterIrp,
                        (unsigned int)v17,
                        (__int64)p_Information,
                        (__int64)a2);
    if ( LayerStatistics >= 0 )
    {
      WfpAleQueryStatistics1(MasterIrp);
    }
  }
LABEL_74:
  a2->IoStatus.Status = LayerStatistics;
  if ( LayerStatistics < 0 )
  {
    *p_Information = 0LL;
  }
  IofCompleteRequest(a2, 0);
  return (unsigned int)LayerStatistics;
}
