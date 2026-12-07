/*
 * XREFs of PspIumAllocateSecurePool
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmAllocateSecurePoolMemory
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall PspIumAllocateSecurePool(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // r12
  PVOID MappedSystemVa; // rsi
  __int64 v5; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  struct _MDL *Pool2; // rax
  unsigned int SecurePoolMemory; // esi
  __int64 i; // r12
  __int64 v11; // rax
  PMDL v12; // r14
  size_t v13; // r8
  PMDL *v15; // r14
  PMDL v16; // rdi
  PMDL MemoryDescriptorList[2]; // [rsp+30h] [rbp-39h] BYREF
  struct _MDL v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+70h] [rbp+7h]
  _QWORD v20[3]; // [rsp+78h] [rbp+Fh]

  v1 = (*(_DWORD *)(a1 + 40) & 0x2000) == 0;
  memset(&v18, 0, sizeof(v18));
  v19 = 0LL;
  v3 = 2LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  if ( v1 )
  {
    LODWORD(v5) = *(_DWORD *)(a1 + 44);
    if ( (_DWORD)v5 )
    {
      v6 = *(_QWORD *)(a1 + 32) >> 12;
      v7 = 0LL;
      while ( (_DWORD)v5 )
      {
        v5 = (unsigned int)(v5 - 1);
        v6 = (((8 * v6) & 0xFFF) != 0) + ((8 * v6) >> 12);
        v20[v5] = v6;
        if ( (unsigned int)v7 < 2 )
        {
          Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (v6 & 0xFFFFFFFFFFFFFLL) + 48, 0x6C644Du);
          MemoryDescriptorList[v7] = Pool2;
          if ( !Pool2 )
          {
            SecurePoolMemory = -1073741670;
            goto LABEL_23;
          }
          Pool2->Next = 0LL;
          Pool2->StartVa = 0LL;
          Pool2->ByteOffset = 0;
          Pool2->ByteCount = 0;
          *(_DWORD *)&Pool2->Size = 131120;
        }
        v7 = (unsigned int)(v7 + 1);
      }
      MappedSystemVa = (PVOID)(a1 + 64);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 44); i = (unsigned int)(i + 1) )
      {
        LODWORD(v7) = v7 - 1;
        v11 = v7 & 1;
        v12 = MemoryDescriptorList[v11];
        if ( (v12->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(v12->MappedSystemVa, MemoryDescriptorList[v11]);
        }
        v13 = 8LL * v20[i];
        v12->ByteCount = LODWORD(v20[i]) << 12;
        memmove(&v12[1], MappedSystemVa, v13);
        if ( (v12->MdlFlags & 5) == 0 )
        {
          MmMapLockedPagesSpecifyCache(v12, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        if ( (v12->MdlFlags & 1) == 0 )
        {
          return 3221225626LL;
        }
        MappedSystemVa = v12->MappedSystemVa;
      }
      v3 = 2LL;
    }
    else
    {
      MappedSystemVa = (PVOID)(a1 + 64);
    }
  }
  else
  {
    MappedSystemVa = 0LL;
  }
  SecurePoolMemory = MmAllocateSecurePoolMemory(
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a1 + 32),
                       *(_DWORD *)(a1 + 40),
                       (__int64)MappedSystemVa);
LABEL_23:
  if ( (v18.MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v18.MappedSystemVa, &v18);
  }
  v15 = MemoryDescriptorList;
  do
  {
    v16 = *v15;
    if ( *v15 )
    {
      if ( (v16->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v16->MappedSystemVa, *v15);
      }
      ExFreePoolWithTag(v16, 0);
    }
    ++v15;
    --v3;
  }
  while ( v3 );
  return SecurePoolMemory;
}
