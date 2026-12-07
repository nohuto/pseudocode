/*
 * XREFs of VfBranchTracingPluginEntry
 * Callers:
 *     VfNotifyVerifierOfEvent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 */

__int64 VfBranchTracingPluginEntry()
{
  int v1; // eax
  __int64 i; // rbx
  PVOID Pool2; // rax
  _QWORD *v4; // rax
  void **v5; // rcx
  void *v6; // rcx
  int v7; // eax

  if ( (MmVerifierData & 0x8000000) == 0 )
  {
    return 3221225474LL;
  }
  if ( VfBTSInitialized )
  {
    return 3221226538LL;
  }
  if ( (unsigned int)ViIsBTSSupported() )
  {
    memset_0(VfBTSDataManagementArea, 0, sizeof(VfBTSDataManagementArea));
    if ( (_DWORD)ViVerifyBTSBufferSize )
    {
      v1 = 24 * ViVerifyBTSBufferSize;
    }
    else
    {
      v1 = 240000;
    }
    LODWORD(ViVerifyBTSBufferSize) = v1;
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x800 )
      {
        return 3221226537LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'mSTB');
      VfBTSDataManagementArea[i] = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_16;
      }
      *(_QWORD *)VfBTSDataManagementArea[i] = ExAllocatePool2(
                                                POOL_FLAG_NON_PAGED,
                                                (unsigned int)ViVerifyBTSBufferSize,
                                                'bSTB');
      v4 = (_QWORD *)VfBTSDataManagementArea[i];
      if ( !*v4 )
      {
        goto LABEL_16;
      }
      v4[1] = *v4;
      *(_QWORD *)(VfBTSDataManagementArea[i] + 24LL) = 0LL;
      *(_QWORD *)(VfBTSDataManagementArea[i] + 16LL) = *(_QWORD *)VfBTSDataManagementArea[i]
                                                     + (unsigned int)ViVerifyBTSBufferSize
                                                     + 1LL;
    }
    if ( (unsigned int)ViSetupBTSPerProcNoEnable() )
    {
      VfBTSInitialized = 1;
      return 0LL;
    }
    if ( (unsigned int)i >= 0x800 )
    {
      return 3221226537LL;
    }
    do
    {
LABEL_16:
      v5 = (void **)VfBTSDataManagementArea[i];
      if ( v5 )
      {
        v6 = *v5;
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 'bSTB');
          *(_QWORD *)VfBTSDataManagementArea[i] = 0LL;
        }
        ExFreePoolWithTag((PVOID)VfBTSDataManagementArea[i], 'mSTB');
        VfBTSDataManagementArea[i] = 0LL;
      }
      v7 = i;
      i = (unsigned int)(i - 1);
    }
    while ( v7 );
  }
  return 3221226537LL;
}
