/*
 * XREFs of SmRecordDecompressionFailureDumpPayload
 * Callers:
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     memmove
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     SmAllocEx
 */

__int64 __fastcall SmRecordDecompressionFailureDumpPayload(
        __int64 a1,
        ULONG a2,
        unsigned int a3,
        ULONG a4,
        ULONG a5,
        unsigned int a6,
        int a7,
        PVOID BaseAddress,
        int *a9)
{
  struct _MDL *v10; // rdi
  char *v11; // r15
  int v12; // r12d
  __int64 v13; // rbx
  PHYSICAL_ADDRESS *v14; // r14
  unsigned int v15; // ebx
  unsigned __int64 v16; // rbx
  struct _MDL *v17; // rax
  __int64 v18; // rcx
  PHYSICAL_ADDRESS v19; // rax
  KIRQL v20; // al
  __int64 v21; // rbx
  size_t Size; // [rsp+40h] [rbp-58h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = a2;
  Size = a2;
  v14 = (PHYSICAL_ADDRESS *)SmAllocEx(a2 + 56LL, 'Pbms', 0xFFFFFFFF);
  if ( !v14 )
  {
    goto LABEL_2;
  }
  v16 = ((unsigned __int64)(a1 & 0xFFF) + v13 + 4095) >> 12;
  v17 = (struct _MDL *)SmAllocEx(8 * v16 + 48, 'PBms', 0xFFFFFFFF);
  v10 = v17;
  if ( !v17 )
  {
    goto LABEL_2;
  }
  v17->Next = 0LL;
  v17->Size = 8 * (v16 + 6);
  v17->MdlFlags = 0;
  v17->StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
  v17->ByteOffset = a1 & 0xFFF;
  v17->ByteCount = a2;
  MmProbeAndLockPages(v17, 0, IoReadAccess);
  v12 = 1;
  v11 = (char *)((v10->MdlFlags & 5) != 0
               ? v10->MappedSystemVa
               : MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000020u));
  if ( v11 )
  {
    v14[4].QuadPart = 0LL;
    v14[5].QuadPart = 0LL;
    v14[6].QuadPart = 0LL;
    v14[7].QuadPart = 0LL;
    v14->LowPart = 65539;
    v14->HighPart = a3;
    v14[1].LowPart = a4;
    v14[1].HighPart = a2;
    v14[2].LowPart = a5;
    v18 = (unsigned int)(a7 - a1);
    v14[2].HighPart = v18;
    v14[3].QuadPart = a6;
    v14[4].QuadPart = MmGetPhysicalAddress(&v11[v18]).QuadPart / 4096;
    if ( (((a7 & 0xFFF) + a3 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) == 0x1000 )
    {
      v19.QuadPart = -1LL;
    }
    else
    {
      v19.QuadPart = MmGetPhysicalAddress(&v11[a3 - 1 + v14[2].HighPart]).QuadPart / 4096;
    }
    v14[5] = v19;
    v14[6].QuadPart = MmGetPhysicalAddress(BaseAddress).QuadPart / 4096;
    memmove(&v14[7], v11, Size);
    v20 = ExAcquireSpinLockExclusive(&dword_140E2899C);
    v21 = qword_140E289D0;
    qword_140E289D0 = (__int64)v14;
    dword_140E289D8 = *a9;
    ExReleaseSpinLockExclusive(&dword_140E2899C, v20);
    v14 = (PHYSICAL_ADDRESS *)v21;
    v15 = 0;
  }
  else
  {
LABEL_2:
    v15 = -1073741670;
  }
  if ( v11 )
  {
    MmUnmapLockedPages(v11, v10);
  }
  if ( v12 )
  {
    MmUnlockPages(v10);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return v15;
}
