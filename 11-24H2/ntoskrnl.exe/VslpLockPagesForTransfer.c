/*
 * XREFs of VslpLockPagesForTransfer
 * Callers:
 *     VslAllocatePool
 *     VslCaptureImageHotPatchMetadata
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslConnectSwInterrupt
 *     VslCreateEnclave
 *     VslCreateSecureImageSection
 *     VslCreateSecureSection
 *     VslDebugReadWriteSecureProcess
 *     VslFillSecureAllocation
 *     VslFinishStartSecureProcessor
 *     VslGetEtwDebugId
 *     VslGetOnDemandDebugChallenge
 *     VslGetSetSecureContext
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureProcess
 *     VslIumEfiRuntimeService
 *     VslLoadEnclaveModule
 *     VslObtainHotPatchUndoTable
 *     VslPrepareSecureImageRelocations
 *     VslQueryActiveSecurePatches
 *     VslQueryRuntimeAttestationReport
 *     VslQuerySecureKernelProfileInformation
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterSecurePatch
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRetrieveMailbox
 *     VslStartSecureProcessor
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmBuildMdlForNonPagedPool
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     VslpLockMdlForTransfer
 */

__int64 __fastcall VslpLockPagesForTransfer(__int64 a1, struct _MDL *a2, unsigned int a3, LOCK_OPERATION a4, char a5)
{
  LOCK_OPERATION v5; // r11d
  ULONG v6; // r9d
  struct _MDL *v7; // r10
  struct _MDL *Pool2; // rdi
  char v9; // r14
  struct _MDL *v10; // r15
  unsigned int v11; // r13d
  int v12; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v15; // rax
  __int64 *v16; // rdi
  int v17; // r14d
  struct _MDL *Next; // r12
  struct _MDL *v19; // [rsp+28h] [rbp-40h]
  struct _MDL *v21; // [rsp+78h] [rbp+10h]
  unsigned int v22; // [rsp+80h] [rbp+18h]

  v22 = a3;
  v21 = a2;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  Pool2 = 0LL;
  v9 = a5;
  if ( (a5 & 0x13) == 0 )
  {
    goto LABEL_2;
  }
  if ( ((((unsigned __int16)a2 & 0xFFF) + a3 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x1FA000 )
  {
    v7 = a2;
LABEL_2:
    v10 = 0LL;
    v19 = 0LL;
    while ( 1 )
    {
      v11 = 8 * ((v6 + (unsigned __int64)((unsigned __int16)v7 & 0xFFF) + 4095) >> 12) + 48;
      if ( (v9 & 1) != 0 )
      {
        v11 = 4096;
      }
      if ( (v9 & 4) != 0 )
      {
        v11 = (v11 + 4095) & 0xFFFFF000;
      }
      if ( (v9 & 0x20) != 0 )
      {
        Pool2 = 0LL;
      }
      else
      {
        Pool2 = (struct _MDL *)ExAllocatePool2((POOL_FLAGS)((v9 & 0x20u) + 64), v11, 'TsmV');
        v6 = v22;
        v7 = v21;
        v5 = a4;
      }
      if ( !Pool2 )
      {
        if ( (v9 & 0x10) == 0 )
        {
          Pool2 = v10;
          v12 = -1073741670;
          goto LABEL_32;
        }
LABEL_24:
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v15 = KeAbPreAcquire((__int64)&VslpReservedTransferLock, 0LL, 0LL);
        v16 = v15;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&VslpReservedTransferLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&VslpReservedTransferLock, (char *)v15, (__int64)&VslpReservedTransferLock);
        }
        if ( v16 )
        {
          *((_BYTE *)v16 + 10) = 1;
        }
        Pool2 = (struct _MDL *)VslpReservedTransferMdl;
        v9 |= 0x20u;
        v6 = v22;
        v7 = v21;
        v5 = a4;
      }
      Pool2->Next = 0LL;
      Pool2->Size = 8 * (((((unsigned __int16)v7 & 0xFFF) + 4095LL + (unsigned __int64)v6) >> 12) + 6);
      Pool2->MdlFlags = 0;
      Pool2->StartVa = (PVOID)((unsigned __int64)v7 & 0xFFFFFFFFFFFFF000uLL);
      Pool2->ByteOffset = (unsigned __int16)v7 & 0xFFF;
      Pool2->ByteCount = v6;
      if ( (v9 & 6) != 0 )
      {
        MmBuildMdlForNonPagedPool(Pool2);
      }
      else if ( v6 )
      {
        MmProbeAndLockPages(Pool2, 0, v5);
      }
      if ( (v9 & 0x10) != 0
        || (Pool2->Next = v10, v10 = Pool2, v19 = Pool2, v7 = Pool2, v21 = Pool2, v6 = v11, v22 = v11, v11 <= 0x1000) )
      {
        v12 = VslpLockMdlForTransfer(a1, (__int64)Pool2, v9);
        if ( v12 >= 0 )
        {
          *(_DWORD *)(a1 + 64) |= 8u;
          return 0LL;
        }
        if ( (v9 & 0x10) == 0 )
        {
          goto LABEL_32;
        }
        MmUnlockPages(Pool2);
        ExFreePoolWithTag(Pool2, 0);
        v10 = v19;
        goto LABEL_24;
      }
      v5 = a4;
    }
  }
  v12 = -1073741811;
LABEL_32:
  v17 = v9 & 0x20;
  if ( Pool2 )
  {
    do
    {
      Next = Pool2->Next;
      Pool2->Next = 0LL;
      if ( (Pool2->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(Pool2);
      }
      if ( !v17 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = Next;
    }
    while ( Next );
  }
  if ( v17 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VslpReservedTransferLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&VslpReservedTransferLock);
    }
    KeAbPostRelease((ULONG_PTR)&VslpReservedTransferLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v12;
}
