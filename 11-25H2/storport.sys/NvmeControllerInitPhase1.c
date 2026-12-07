/*
 * XREFs of NvmeControllerInitPhase1
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEssentialInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerReinitialize
 * Callees:
 *     __security_check_cookie
 *     CreateNVMeScatterGatherListBufferPool
 *     NvmeControllerBuildIoPollingConfiguration
 *     NvmeControllerConfigure
 *     NvmeControllerCreatePendingIoQueueContext
 *     NvmeControllerEnable
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerIdentify
 *     NvmeControllerIdentifyUUIDList
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerStoreSubsystemId
 *     NvmeControllerStorMQInitializeAdminQueues
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeGetNVMSetAttributeList
 *     NvmeNamespaceIdentify
 *     StorpMarkDeviceFailed
 */

__int64 __fastcall NvmeControllerInitPhase1(_QWORD *SystemArgument2, char a2)
{
  char v2; // bp
  int NVMeScatterGatherListBufferPool; // edi
  const wchar_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int16 v11; // r9
  __int64 v12; // rax
  signed __int32 v14[8]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD *v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h] BYREF
  __int128 v17; // [rsp+60h] [rbp-38h] BYREF

  v16 = 0LL;
  v2 = *((_BYTE *)SystemArgument2 + 1728);
  v17 = 0LL;
  if ( a2 )
  {
    NVMeScatterGatherListBufferPool = CreateNVMeScatterGatherListBufferPool((__int64)SystemArgument2);
    if ( NVMeScatterGatherListBufferPool < 0 )
    {
      *((_DWORD *)SystemArgument2 + 298) = 36;
      v6 = L"Create SGL buffer pool failed";
LABEL_21:
      v11 = *((_WORD *)SystemArgument2 + 596);
      *(_QWORD *)&v17 = SystemArgument2[121];
      DWORD2(v17) = *((_DWORD *)SystemArgument2 + 298);
      StorpMarkDeviceFailed(SystemArgument2[16], 0LL, 0, v11, v6, 8u, &v16, 0x10u, &v17);
      goto LABEL_26;
    }
    NVMeScatterGatherListBufferPool = NvmeControllerInitializeAdminQueue((__int64)SystemArgument2);
    if ( NVMeScatterGatherListBufferPool < 0 )
    {
      *((_DWORD *)SystemArgument2 + 298) = 7;
      v6 = L"Admin Queue Initialize failed";
      goto LABEL_21;
    }
  }
  if ( v2 == 1 )
  {
    NvmeControllerStorMQInitializeAdminQueues((__int64)SystemArgument2);
  }
  else
  {
    *(_DWORD *)(SystemArgument2[115] + 36LL) = (*((_WORD *)SystemArgument2 + 3) - 1) & 0xFFF | (((*((_WORD *)SystemArgument2
                                                                                                  + 3)
                                                                                                - 1) & 0xFFF) << 16);
    _InterlockedOr(v14, 0);
    v7 = *(_QWORD *)(SystemArgument2[107] + 8LL);
    v15 = (_QWORD *)(SystemArgument2[115] + 48LL);
    *v15 = v7;
    _InterlockedOr(v14, 0);
    v8 = *(_QWORD *)(SystemArgument2[89] + 8LL);
    v15 = (_QWORD *)(SystemArgument2[115] + 40LL);
    *v15 = v8;
    _InterlockedOr(v14, 0);
  }
  NvmeControllerConfigure((__int64)SystemArgument2);
  NVMeScatterGatherListBufferPool = NvmeControllerEnable((__int64)SystemArgument2);
  if ( NVMeScatterGatherListBufferPool < 0 )
  {
    *((_DWORD *)SystemArgument2 + 298) = 8;
    v6 = L"Controller enable failed";
    goto LABEL_21;
  }
  if ( !a2 && (SystemArgument2[121] & 0x20) == 0 )
  {
    goto LABEL_26;
  }
  SystemArgument2[121] &= ~0x20uLL;
  NVMeScatterGatherListBufferPool = NvmeControllerIdentify((_SLIST_HEADER *)SystemArgument2);
  if ( NVMeScatterGatherListBufferPool < 0 )
  {
    *((_DWORD *)SystemArgument2 + 298) = 30;
    v6 = L"Identify controller failed";
    goto LABEL_21;
  }
  v9 = SystemArgument2[74];
  *((_WORD *)SystemArgument2 + 2) = *(_WORD *)(v9 + 78);
  if ( (*(_DWORD *)(SystemArgument2[16] + 144LL) & 0x200LL) == 0 )
  {
    NVMeScatterGatherListBufferPool = NvmeControllerCreatePendingIoQueueContext(SystemArgument2, *(_DWORD *)(v9 + 516));
    if ( NVMeScatterGatherListBufferPool < 0 )
    {
      v6 = L"Create pending IO queue context failed";
LABEL_20:
      *((_DWORD *)SystemArgument2 + 298) = 31;
      goto LABEL_21;
    }
  }
  v10 = SystemArgument2[74];
  *((_OWORD *)SystemArgument2 + 50) = *(_OWORD *)(v10 + 24);
  *((_OWORD *)SystemArgument2 + 51) = *(_OWORD *)(v10 + 40);
  SystemArgument2[104] = *(_QWORD *)(v10 + 56);
  *(_QWORD *)((char *)SystemArgument2 + 841) = *(_QWORD *)(v10 + 64);
  NVMeScatterGatherListBufferPool = NvmeControllerStoreSubsystemId(SystemArgument2);
  if ( NVMeScatterGatherListBufferPool < 0 )
  {
    v6 = L"Storing SubsystemId failed";
    goto LABEL_20;
  }
  NvmeControllerGetIoCommandSetIdentify((_SLIST_HEADER *)SystemArgument2);
  NvmeControllerIdentifyUUIDList((volatile signed __int32 *)SystemArgument2);
  NvmeControllerBuildIoPollingConfiguration((_SLIST_HEADER *)SystemArgument2);
  if ( a2 )
  {
    NvmeGetNVMSetAttributeList((_SLIST_HEADER *)SystemArgument2);
    if ( (*(_DWORD *)(SystemArgument2[16] + 144LL) & 0x200LL) == 0 )
    {
      NvmeNamespaceIdentify((_SLIST_HEADER *)SystemArgument2);
    }
    NvmeGetNamespaceDescriptorListIdentify((_SLIST_HEADER *)SystemArgument2);
    NvmeGetNamespaceIoCommandSetIdentify((_SLIST_HEADER *)SystemArgument2);
  }
LABEL_26:
  v12 = SystemArgument2[161];
  if ( NVMeScatterGatherListBufferPool < 0 )
  {
    ++*(_DWORD *)(v12 + 12);
  }
  else
  {
    ++*(_DWORD *)(v12 + 8);
  }
  return (unsigned int)NVMeScatterGatherListBufferPool;
}
