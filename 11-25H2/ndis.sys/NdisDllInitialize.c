/*
 * XREFs of NdisDllInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?NdispRegisterShim@@YAXXZ
 *     ndisAllocatePerProcessorPageDescriptor
 */

__int64 NdisDllInitialize()
{
  unsigned int v0; // ebx
  _QWORD *PerProcessorPageDescriptor; // rax
  _QWORD *v2; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  signed __int32 v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  DestinationString = 0LL;
  v5 = 0;
  if ( !ndisDllInitialized )
  {
    ndisDllInitialized = 1;
    ndisNumberOfActiveProcessorsAtBoot = KeQueryActiveProcessorCountEx(0xFFFFu);
    KeQueryActiveProcessorCountEx(0);
    ndisMaxNumberOfProcessors = KeQueryMaximumProcessorCountEx(0xFFFFu);
    ndisMaxCacheLineSize = KeGetRecommendedSharedDataAlignment();
    if ( ndisMaxCacheLineSize < 0x40 )
    {
      ndisMaxCacheLineSize = 64;
    }
    KeInitializeSpinLock(&ndisPerProcessorDescriptorLock);
    qword_140124690 = (__int64)&ndisPerProcessorDescriptorList;
    ndisPerProcessorDescriptorList = &ndisPerProcessorDescriptorList;
    PerProcessorPageDescriptor = ndisAllocatePerProcessorPageDescriptor();
    if ( PerProcessorPageDescriptor )
    {
      v2 = ndisPerProcessorDescriptorList;
      if ( *((void ***)ndisPerProcessorDescriptorList + 1) != &ndisPerProcessorDescriptorList )
      {
        __fastfail(3u);
      }
      *PerProcessorPageDescriptor = ndisPerProcessorDescriptorList;
      PerProcessorPageDescriptor[1] = &ndisPerProcessorDescriptorList;
      v2[1] = PerProcessorPageDescriptor;
      ndisPerProcessorDescriptorList = PerProcessorPageDescriptor;
    }
    if ( _InterlockedIncrement(&v5) == 1 )
    {
      NdispRegisterShim();
    }
    if ( ndisMaxNumberOfProcessors > 0x100 )
    {
      qword_140132B70 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 520LL * ndisMaxNumberOfProcessors, '  DN');
      if ( !qword_140132B70 )
      {
        v0 = -1073741801;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"MmGetSystemRoutineAddressEx");
    ndisGetSystemRoutineAddressEx = (void *(*)(struct _UNICODE_STRING *, char *))MmGetSystemRoutineAddress(&DestinationString);
  }
  return v0;
}
