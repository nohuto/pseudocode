/*
 * XREFs of IommupHvInitializeLibrary
 * Callers:
 *     IommuInitializeLibrary
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpInterruptSetIdtEntry
 *     MmAllocateContiguousNodeMemory
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 IommupHvInitializeLibrary()
{
  unsigned int v0; // r13d
  __int64 v1; // rsi
  PVOID *Pool2; // rbp
  int v3; // r15d
  char v4; // al
  int v5; // r14d
  unsigned int i; // r12d
  unsigned __int64 v8; // r15
  char *ContiguousNodeMemory; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned int j; // edi
  PVOID *v12; // rdi
  char *v13; // rax
  __int64 v14; // rdx
  ULONG Protect[2]; // [rsp+20h] [rbp-48h]
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-28h]

  v0 = 0;
  v17 = 0;
  LODWORD(v1) = 0;
  Pool2 = 0LL;
  v3 = 0;
  v16 = 0LL;
  if ( !qword_140FC20F8 )
  {
    return 3221225659LL;
  }
  guard_dispatch_icall_no_overrides((__int64)&v16);
  v4 = v16;
  if ( (v16 & 1) == 0 && (!HalpHvParaVirtIommuDomain || (v16 & 4) == 0) )
  {
    return 3221225659LL;
  }
  v5 = DWORD1(v16);
  if ( v17 && v17 < DWORD1(v16) )
  {
    v5 = v17;
  }
  if ( (v16 & 1) != 0 )
  {
    v1 = HIDWORD(v16);
    if ( !HIDWORD(v16) )
    {
      v1 = 1LL;
    }
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)((_DWORD)v1 << 6), 'IlaH');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)v1 )
      {
        v4 = v16;
        goto LABEL_28;
      }
      v8 = (unsigned __int64)i << 6;
      *(_DWORD *)((char *)Pool2 + v8) = i;
      ContiguousNodeMemory = (char *)MmAllocateContiguousNodeMemory(
                                       0x2000uLL,
                                       0LL,
                                       (PHYSICAL_ADDRESS)-1LL,
                                       0LL,
                                       4u,
                                       0x80000000);
      *(PVOID *)((char *)Pool2 + v8 + 8) = ContiguousNodeMemory;
      if ( !ContiguousNodeMemory )
      {
        break;
      }
      *(PVOID *)((char *)Pool2 + v8 + 16) = ContiguousNodeMemory + 4096;
      PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
      Protect[0] = 0;
      v3 = guard_dispatch_icall_no_overrides(i, 128LL, PhysicalAddress.QuadPart, 206LL, *(_QWORD *)Protect);
      if ( v3 < 0 )
      {
        goto LABEL_19;
      }
      ++v0;
    }
    v3 = -1073741670;
LABEL_19:
    for ( j = 0; j < v0; ++j )
    {
      guard_dispatch_icall_no_overrides(j);
    }
    if ( (_DWORD)v1 )
    {
      v12 = Pool2 + 1;
      do
      {
        if ( *v12 )
        {
          MmFreeContiguousMemory(*v12);
        }
        v12 += 8;
        --v1;
      }
      while ( v1 );
    }
    ExFreePoolWithTag(Pool2, 'IlaH');
  }
  else
  {
LABEL_28:
    if ( (v4 & 1) != 0 )
    {
      IommupHvSvmEnabled = 1;
    }
    if ( HalpHvParaVirtIommuDomain && (v4 & 4) != 0 )
    {
      IommupHvPasidEnabled = 1;
      IommupHvPasidInitialDomainId = _InterlockedIncrement(&HalpIommuDomainId);
    }
    IommupHvMaximumAsids = v5;
    if ( IommupHvSvmEnabled )
    {
      IommupHvPageRequestQueueCount = v1;
      IommupHvPageRequestQueues = (__int64)Pool2;
      if ( (_DWORD)v1 )
      {
        v13 = (char *)(Pool2 + 4);
        v14 = (unsigned int)v1;
        do
        {
          *((_QWORD *)v13 - 1) = 0LL;
          *(_QWORD *)v13 = 0LL;
          *((_DWORD *)v13 + 2) = 0;
          *((_QWORD *)v13 + 3) = 0LL;
          *((_QWORD *)v13 + 2) = IommupHvGetPageFault;
          v13 += 64;
          --v14;
        }
        while ( v14 );
      }
      HalpInterruptSetIdtEntry(
        0xCEu,
        (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))IommupHvInterruptRoutine,
        12,
        1LL,
        -1LL);
    }
    IommupHvGlobalPushLock = 0LL;
  }
  return (unsigned int)v3;
}
