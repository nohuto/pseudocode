/*
 * XREFs of FlpCreateInterface
 * Callers:
 *     FlBindAdapter
 *     FllpCreateLoopbackInterface
 *     FlRdmaBindAdapter
 * Callees:
 *     FlpAllocateMemory
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

_EX_RUNDOWN_REF *__fastcall FlpCreateInterface(ULONG_PTR a1)
{
  char v2; // bp
  char v3; // di
  ULONG MaximumProcessorCount; // eax
  _EX_RUNDOWN_REF *Memory; // rax
  _EX_RUNDOWN_REF *v6; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v8; // r8
  bool v9; // zf
  PNDIS_RW_LOCK_EX RWLock; // rax
  const wchar_t *v11; // r9
  PIO_WORKITEM WorkItem; // rax
  __int64 v13; // r8
  _EX_RUNDOWN_REF *v14; // rax
  __int64 v15; // rcx
  char v16; // al
  _IO_WORKITEM *Count; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  _NDIS_RW_LOCK_EX *v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  HashTable = 0LL;
  v2 = 0;
  v3 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Memory = (_EX_RUNDOWN_REF *)FlpAllocateMemory(32 * MaximumProcessorCount + 1528);
  v6 = Memory;
  if ( !Memory )
  {
    return 0LL;
  }
  Memory[124].Count = (ULONG_PTR)&Memory[191];
  ExInitializeRundownProtection(Memory + 7);
  v6[8].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'IplF');
  v6[9].Count = (ULONG_PTR)ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'IplF');
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'IplF');
  v9 = v6[8].Count == 0;
  v6[10].Count = (ULONG_PTR)CacheAwareRundownProtection;
  if ( v9 || !v6[9].Count || !CacheAwareRundownProtection )
  {
    if ( unk_1402339C3 < 0 )
    {
      v11 = L"interface locks (FLNG)";
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  RWLock = NdisAllocateRWLock(0LL);
  v6[5].Count = (ULONG_PTR)RWLock;
  if ( !RWLock )
  {
    if ( unk_1402339C3 < 0 )
    {
      v11 = L"Ndislock (FLNG)";
LABEL_28:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v11);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  v6[12].Count = (ULONG_PTR)WorkItem;
  if ( !WorkItem )
  {
    if ( unk_1402339C3 < 0 )
    {
      v11 = L"interface work item (FLNG)";
      goto LABEL_28;
    }
LABEL_29:
    Count = (_IO_WORKITEM *)v6[12].Count;
    if ( Count )
    {
      IoFreeWorkItem(Count);
    }
    v19 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v6[8].Count;
    if ( v19 )
    {
      ExFreeCacheAwareRundownProtection(v19);
    }
    v20 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v6[9].Count;
    if ( v20 )
    {
      ExFreeCacheAwareRundownProtection(v20);
    }
    v21 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v6[10].Count;
    if ( v21 )
    {
      ExFreeCacheAwareRundownProtection(v21);
    }
    if ( v3 )
    {
      NetioShutdownWorkQueue((__int64)&v6[15]);
    }
    v22 = (_NDIS_RW_LOCK_EX *)v6[5].Count;
    if ( v22 )
    {
      NdisFreeRWLock(v22);
      v6[5].Count = 0LL;
    }
    ExFreePoolWithTag(v6, 0);
    return 0LL;
  }
  if ( (int)NetioInitializeWorkQueue(
              (__int64)&v6[15],
              (__int64)FlIfProviderQuerySystemWorker,
              (__int64)TcpipDriverObject,
              0LL) < 0 )
  {
    if ( unk_1402339C3 < 0 )
    {
      v11 = L"Virtual If work queue (FLNG)";
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&v6[26];
  v3 = 1;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( unk_1402339C3 < 0 )
    {
      v11 = L"IsolationIdClientInterfaceTable (FLNG)";
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&v6[31];
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"IfIndexClientInterfaceTable (FLNG)");
    }
    goto LABEL_20;
  }
  v2 = 1;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
LABEL_20:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)&v6[26]);
    if ( v2 )
    {
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)&v6[31]);
    }
    goto LABEL_29;
  }
  v6[3].Count = (ULONG_PTR)&v6[2];
  v6[2].Count = (ULONG_PTR)&v6[2];
  v6[4].Count = a1;
  LODWORD(v6[6].Count) = 1;
  LODWORD(v6[11].Count) = 1;
  ExWaitForRundownProtectionRelease(v6 + 7);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v6[8].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v6[9].Count);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v6[10].Count);
  HIDWORD(v6[107].Ptr) = 1;
  v6[112].Count = (ULONG_PTR)&v6[111];
  v6[111].Count = (ULONG_PTR)&v6[111];
  v6[14].Count = (ULONG_PTR)&v6[13];
  v6[13].Count = (ULONG_PTR)&v6[13];
  KeInitializeEvent((PRKEVENT)&v6[21], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v6[108], SynchronizationEvent, 0);
  LODWORD(v6[24].Count) = 0;
  v14 = v6 + 42;
  LODWORD(v6[40].Count) = -1;
  v15 = 29LL;
  LODWORD(v6[41].Count) = 0;
  do
  {
    v14[1].Count = (ULONG_PTR)v14;
    v14->Count = (ULONG_PTR)v14;
    v14 += 2;
    --v15;
  }
  while ( v15 );
  BYTE1(v6[145].Count) = 1;
  BYTE3(v6[145].Ptr) = 64;
  v16 = *(_BYTE *)(a1 + 384);
  LODWORD(v6[147].Count) = 0;
  HIDWORD(v6[147].Ptr) = 0;
  BYTE4(v6[145].Ptr) = v16;
  HIDWORD(v6[148].Ptr) = HIDWORD(v6[148].Ptr) & 0xFFFFFA00 | 0x1FF;
  return v6;
}
