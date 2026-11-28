/*
 * XREFs of KfdDispatchDevCtl @ 0x1400F6F70
 * Callers:
 *     NlDispatchDeviceControl @ 0x1400F6EE0 (NlDispatchDeviceControl.c)
 * Callees:
 *     NdisGetCurrentThreadCompartmentId @ 0x140092FD0 (NdisGetCurrentThreadCompartmentId.c)
 *     WfpAleQueryStatistics1 @ 0x14011DFAC (WfpAleQueryStatistics1.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x140166874 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x14016690C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1401669A4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166E74 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1401680EC (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x140168534 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTrigger @ 0x140168E08 (WfpVpnResetNrptTrigger.c)
 *     WfpVpnSetStateDisconnected @ 0x140168EB0 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1401691B4 (WfpVpnUninitNrptTriggers.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  int LayerStatistics; // ebx
  int v7; // r12d
  STRSAFE_LPCWSTR *v8; // rcx
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rcx
  _DWORD *v12; // rax
  int v13; // eax
  int inited; // eax
  STRSAFE_LPCWSTR *v16; // [rsp+68h] [rbp+38h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v3 = (_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v7 = 0;
  v8 = (STRSAFE_LPCWSTR *)v2[2];
  v9 = v2[4];
  *(_QWORD *)(a2 + 56) = v8;
  v10 = v2[6];
  v16 = v8;
  if ( (unsigned int)NdisGetCurrentThreadCompartmentId() == 1 )
    goto LABEL_8;
  v11 = 0LL;
  v12 = &gFwppContainerAllowedIoctls;
  while ( *v12 != v10 )
  {
    v11 = (unsigned int)(v11 + 1);
    ++v12;
    if ( (unsigned int)v11 >= 0xD )
      goto LABEL_7;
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
            v13 = WfpVpnResetNrptTrigger(v3, 4LL, 0LL);
            goto LABEL_73;
          case 0x128078u:
            v16 = 0LL;
            LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpVpnConfigureParameters(v3, *(unsigned int *)v16);
            break;
          case 0x12807Cu:
            v16 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v16 + 1), v16[1]);
            break;
          case 0x128080u:
            v13 = WfpRemoveVpnSecurityDescriptorTrigger(v3, 4LL, 0LL);
            goto LABEL_73;
          case 0x128084u:
            goto LABEL_66;
          case 0x128088u:
            v13 = IoctlEnableAuditMode(v4, v9, 0LL);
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
            v13 = WfpVpnUninitNrptTriggers(v3, 0LL, 0LL);
            goto LABEL_73;
          case 0x128040u:
            goto LABEL_66;
          case 0x128058u:
            v16 = 0LL;
            LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpSetVpnTriggerSids(*(unsigned int *)v16, v16[1], v3);
            break;
          case 0x12805Cu:
            v13 = WfpRemoveVpnAppSidTriggers(v3, 4LL, 0LL);
            goto LABEL_73;
          case 0x128060u:
            v16 = 0LL;
            LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpSetVpnTriggerFilePaths(*(unsigned int *)v16, v16[1], v3);
            break;
          case 0x128064u:
            v13 = WfpRemoveVpnFilePathTriggers(v3, 4LL, 0LL);
            goto LABEL_73;
          case 0x128068u:
            v16 = 0LL;
            LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpVpnSetStateDisconnected(v3, *(unsigned int *)v16);
            break;
          case 0x12806Cu:
            v16 = 0LL;
            LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v9, &v16);
            if ( LayerStatistics < 0 )
              goto LABEL_74;
            inited = WfpVpnInitNrptTriggers(v16, v3);
            break;
          default:
            goto LABEL_64;
        }
      }
      LayerStatistics = inited;
      WfpDecodedBufferFreeHelper(v16);
      goto LABEL_74;
    }
    if ( v10 == 1212476 )
    {
      if ( (unsigned int)FwppBfeStateGetResetCount0(v11, 4LL, 0LL) == 1 )
        goto LABEL_74;
      v13 = IoctlKfdResetState(v4, (unsigned int)v16, v3, a2);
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
            v13 = IoctlKfdSetBfeEngineSd(v10, v4, v9);
            goto LABEL_73;
          case 0x128004u:
            v13 = IoctlKfdAddIndex(v4, v9, v3, a2);
            goto LABEL_73;
          case 0x128008u:
            v13 = IoctlKfdDeleteIndex(v4, v9, v3, a2);
            goto LABEL_73;
          case 0x128018u:
            v13 = IoctlKfdBatchUpdate(v4, v9, v3, a2);
LABEL_73:
            LayerStatistics = v13;
            goto LABEL_74;
        }
LABEL_64:
        LayerStatistics = -1073741811;
        goto LABEL_74;
      }
LABEL_66:
      v13 = FwppDispatchDevCtl0(v10, v4, v9, v3, a2);
      goto LABEL_73;
    }
    switch ( v10 )
    {
      case 0x128020u:
        goto LABEL_66;
      case 0x128028u:
        v13 = IoctlKfdAddCache(v4, v9, v3, a2);
        goto LABEL_73;
      case 0x12802Cu:
        v13 = IoctlKfdDeleteCache(v4, v9, v3, a2);
        goto LABEL_73;
      case 0x128030u:
        v13 = IoctlKfdCommitTransaction(v4, (unsigned int)v16, v3, a2);
        goto LABEL_73;
      case 0x128034u:
        v13 = IoctlKfdAbortTransaction(v4, v9, v3, a2);
        goto LABEL_73;
    }
    if ( v10 != 1212472 )
      goto LABEL_64;
    LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v16, v3, a2);
    if ( LayerStatistics >= 0 )
      WfpAleQueryStatistics1(v4);
  }
LABEL_74:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v3 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
