/*
 * XREFs of PspSetupUserProcessAddressSpace
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline
 *     KeCopyXfdMaskToPeb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmMapApiSetView
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PspCalculateUserAttributeListSize
 *     PspCopyAndFixupParameters
 *     PspGetStandardHandleList
 *     PspLocateInPEManifest
 *     PspMapSiloSharedDataView
 *     PspPrepareSystemDllInitBlock
 *     PspUpdatePebForAffinityChange
 *     PspWow64SetupUserProcessAddressSpace
 *     PsWow64GetProcessNtdllType
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall PspSetupUserProcessAddressSpace(__int64 a1, _KPROCESS *a2, __int64 a3, __int64 a4)
{
  void **v5; // r15
  unsigned int *v8; // rbp
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  unsigned int v13; // ebx
  int v14; // r14d
  _EJOB *ProcessServerSilo; // rax
  int VirtualMemory; // ebx
  ULONG_PTR v17; // rcx
  int ProcessNtdllType; // eax
  ULONG_PTR RegionSize[2]; // [rsp+30h] [rbp-88h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-78h]
  __int128 v21; // [rsp+48h] [rbp-70h] BYREF
  __int64 v22; // [rsp+58h] [rbp-60h]

  RegionSize[0] = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v8 = *(unsigned int **)(a4 + 216);
  v10 = (*(unsigned __int8 *)(a4 + 17) >> 2) & 3;
  CurrentThread = KeGetCurrentThread();
  v21 = 0LL;
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v5 = (void **)(v8 + 8);
    }
  }
  else if ( *(_DWORD *)(a4 + 88) == *(_DWORD *)(a4 + 288) )
  {
    v5 = (void **)&v21;
    result = PspGetStandardHandleList(a1, (__int64)&v21);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v13 = v8[2];
  v14 = v13 & 0x1000060;
  if ( (PspGlobalFlags & 1) != 0 )
  {
    v13 |= 0x8000u;
    v8[2] = v13;
  }
  if ( !v8[259] )
  {
    v8[259] = PsDefaultLoaderThreads;
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)a2);
  if ( *((_BYTE *)PsGetServerSiloGlobals(ProcessServerSilo) + 1016) )
  {
    v8[2] = v13 | 0x20000000;
  }
  KiStackAttachProcess(a2, 0, a3);
  if ( (*(_BYTE *)(a4 + 16) & 0x10) == 0 || (VirtualMemory = PspLocateInPEManifest((__int64)a2, a4), VirtualMemory >= 0) )
  {
    RegionSize[0] = *((_QWORD *)v8 + 126) + *v8;
    if ( (unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = PspCalculateUserAttributeListSize(a4) + RegionSize[0] + 7 - ((RegionSize[0] - 1) & 7);
      RegionSize[0] = v17;
    }
    else
    {
      v17 = RegionSize[0];
    }
    if ( !v14 && v17 < 0x20000 )
    {
      RegionSize[0] = 0x20000LL;
    }
    *(_QWORD *)(a4 + 224) = 0LL;
    VirtualMemory = ZwAllocateVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      (PVOID *)(a4 + 224),
                      0LL,
                      RegionSize,
                      0x3000u,
                      4u);
    if ( VirtualMemory >= 0 )
    {
      Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline();
      VirtualMemory = PspCopyAndFixupParameters(a1, v5, a4);
      if ( VirtualMemory >= 0 )
      {
        if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0
          || (VirtualMemory = PspPrepareSystemDllInitBlock(0, a4), VirtualMemory >= 0) )
        {
          VirtualMemory = PspWow64SetupUserProcessAddressSpace((__int64)a2, a4);
          if ( VirtualMemory >= 0 )
          {
            if ( !a2[1].ReadyTime
              || (ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)a2),
                  VirtualMemory = PspPrepareSystemDllInitBlock(ProcessNtdllType, a4),
                  VirtualMemory >= 0) )
            {
              KeCopyXfdMaskToPeb(a2);
              PspUpdatePebForAffinityChange((__int64)CurrentThread, (__int64)a2);
              if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) == 0 )
              {
                VirtualMemory = MmMapApiSetView((__int64)a2);
                if ( VirtualMemory >= 0 )
                {
                  VirtualMemory = PspMapSiloSharedDataView((__int64)a2);
                }
              }
            }
          }
        }
      }
    }
  }
  KiUnstackDetachProcess(a3, 0);
  return (unsigned int)VirtualMemory;
}
