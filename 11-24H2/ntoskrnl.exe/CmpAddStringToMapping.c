/*
 * XREFs of CmpAddStringToMapping
 * Callers:
 *     CmpVEAddHiveToSIDMappingTable
 * Callees:
 *     CmpHashUnicodeComponent
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 */

__int64 __fastcall CmpAddStringToMapping(const void **a1, __int64 a2)
{
  unsigned int v4; // ebx
  PVOID v5; // rdi
  PVOID Pool2; // rax
  char *v7; // rdx
  __int64 v8; // r9
  PVOID v9; // r9
  int v10; // eax
  __int64 v11; // r8

  v4 = 0;
  ExAcquireFastMutex(&CmpSIDMappingLock);
  if ( CmpSIDToHiveMappingCount != -1 )
  {
    if ( CmpSIDToHiveMappingCount + 1 >= (unsigned int)CmpSIDToHiveMappingSize )
    {
      v5 = CmpSIDToHiveMapping;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (unsigned int)(CmpSIDToHiveMappingSize + 4), 'eVMC');
      CmpSIDToHiveMapping = Pool2;
      if ( !Pool2 )
      {
        CmpSIDToHiveMapping = v5;
LABEL_6:
        v4 = -1073741670;
        goto LABEL_11;
      }
      CmpSIDToHiveMappingSize += 4;
      if ( v5 )
      {
        memmove(Pool2, v5, 32LL * (unsigned int)CmpSIDToHiveMappingCount);
        ExFreePoolWithTag(v5, 'eVMC');
      }
    }
    v7 = (char *)CmpSIDToHiveMapping;
    v8 = 32LL * (unsigned int)CmpSIDToHiveMappingCount;
    *(_QWORD *)((char *)CmpSIDToHiveMapping + v8 + 24) = a2;
    *(_WORD *)&v7[v8] = *(_WORD *)a1;
    *(_WORD *)&v7[v8 + 2] = *(_WORD *)a1;
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'eVMC');
    *((_QWORD *)CmpSIDToHiveMapping + 4 * (unsigned int)CmpSIDToHiveMappingCount + 1) = v9;
    if ( v9 )
    {
      memmove(v9, a1[1], *(unsigned __int16 *)a1);
      v10 = CmpHashUnicodeComponent((__m128i *)a1);
      v11 = 32LL * (unsigned int)CmpSIDToHiveMappingCount++;
      *(_DWORD *)((char *)CmpSIDToHiveMapping + v11 + 16) = v10;
      goto LABEL_11;
    }
    goto LABEL_6;
  }
  v4 = -1073741675;
LABEL_11:
  KeReleaseGuardedMutex(&CmpSIDMappingLock);
  return v4;
}
