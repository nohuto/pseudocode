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
  unsigned int *p_MajorFunction; // rax
  ULONG_PTR *p_Information; // rdi
  _IRP *MasterIrp; // rsi
  int LayerStatistics; // ebx
  int v7; // r12d
  unsigned int *v8; // rcx
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rcx
  _DWORD *v12; // rax
  int v13; // eax
  __int64 v14; // r8
  int inited; // eax
  unsigned int *v17; // [rsp+68h] [rbp+38h] BYREF

  p_MajorFunction = (unsigned int *)&a2->Tail.Overlay.CurrentStackLocation->MajorFunction;
  p_Information = &a2->IoStatus.Information;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  LayerStatistics = 0;
  v7 = 0;
  v8 = (unsigned int *)p_MajorFunction[2];
  v9 = p_MajorFunction[4];
  a2->IoStatus.Information = (ULONG_PTR)v8;
  v10 = p_MajorFunction[6];
  v17 = v8;
  if ( (unsigned int)NdisGetCurrentThreadCompartmentId() == 1 )
  {
    goto LABEL_8;
  }
  v11 = 0LL;
  v12 = &gFwppContainerAllowedIoctls;
  while ( *v12 != v10 )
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
    if ( v10 > 0x12803C )
    {
      if ( v10 > 0x128070 )
      {
        switch ( v10 )
        {
          case 0x128074u:
            v13 = WfpVpnResetNrptTrigger(p_Information);
            goto LABEL_73;
          case 0x128078u:
            v17 = 0LL;
            LayerStatistics = WfpSetConfigureParametersDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpVpnConfigureParameters(p_Information, *v17);
            break;
          case 0x12807Cu:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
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
            v13 = IoctlEnableAuditMode((__int64)MasterIrp, v9);
            goto LABEL_73;
          default:
            goto LABEL_64;
        }
      }
      else
      {
        switch ( v10 )
        {
          case 0x128070u:
            v13 = WfpVpnUninitNrptTriggers(p_Information, 0);
            goto LABEL_73;
          case 0x128040u:
            goto LABEL_66;
          case 0x128058u:
            v17 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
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
            LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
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
            LayerStatistics = WfpSetDisconnectDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
            if ( LayerStatistics < 0 )
            {
              goto LABEL_74;
            }
            inited = WfpVpnSetStateDisconnected(p_Information, *v17);
            break;
          case 0x12806Cu:
            v17 = 0LL;
            LayerStatistics = WfpNrptTriggerDecodeHelper((__int64)MasterIrp, v9, (__int64)&v17);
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
    if ( v10 == 1212476 )
    {
      if ( (unsigned int)FwppBfeStateGetResetCount0(v11, 4LL, 0LL) == 1 )
      {
        goto LABEL_74;
      }
      v13 = IoctlKfdResetState((__int64)MasterIrp, (unsigned int)v17, (__int64)p_Information, (__int64)a2);
      goto LABEL_73;
    }
    if ( v10 <= 0x12801C )
    {
      if ( v10 != 1212444 && v10 != 1196100 )
      {
        switch ( v10 )
        {
          case 0x124048u:
          case 0x12404Cu:
          case 0x124050u:
            v13 = IoctlKfdSetBfeEngineSd(v10, (__int64)MasterIrp, v9);
            goto LABEL_73;
          case 0x128004u:
            v13 = IoctlKfdAddIndex((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
            goto LABEL_73;
          case 0x128008u:
            v13 = IoctlKfdDeleteIndex((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
            goto LABEL_73;
          case 0x128018u:
            v13 = IoctlKfdBatchUpdate((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
LABEL_73:
            LayerStatistics = v13;
            goto LABEL_74;
        }
LABEL_64:
        LayerStatistics = -1073741811;
        goto LABEL_74;
      }
LABEL_66:
      v13 = FwppDispatchDevCtl0(v10, (__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
      goto LABEL_73;
    }
    switch ( v10 )
    {
      case 0x128020u:
        goto LABEL_66;
      case 0x128028u:
        v13 = IoctlKfdAddCache((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x12802Cu:
        v13 = IoctlKfdDeleteCache((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x128030u:
        v13 = IoctlKfdCommitTransaction((__int64)MasterIrp, (unsigned int)v17, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
      case 0x128034u:
        v13 = IoctlKfdAbortTransaction((__int64)MasterIrp, v9, (__int64)p_Information, (__int64)a2);
        goto LABEL_73;
    }
    if ( v10 != 1212472 )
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
