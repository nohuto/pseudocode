/*
 * XREFs of MmMapMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFillSystemPtes
 *     MiFreeUltraMdlContext
 *     MiGetUltraMapping
 *     MiGetUltraMdlContext
 *     MiMakeProtectionMask
 *     MiMappingHasIoReferences
 *     MiReleasePtes
 *     MiReservePtes
 */

NTSTATUS MmMapMdl(PMDL MemoryDescriptorList, ULONG Protection, PMM_MDL_ROUTINE DriverRoutine, PVOID DriverContext)
{
  _SLIST_ENTRY *v5; // r14
  unsigned int ProtectionMask; // esi
  __int64 v7; // r9
  unsigned __int64 v9; // r12
  unsigned int v10; // edi
  PSLIST_ENTRY UltraMdlContext; // rax
  unsigned __int8 CurrentIrql; // cl
  char v13; // r9
  unsigned __int64 UltraMapping; // rax
  ULONG_PTR v15; // rbx
  __int64 *v16; // rcx
  unsigned __int64 v17; // r15
  NTSTATUS v18; // r13d
  int v19; // ebp
  __int64 v20; // rcx
  __int64 *v21; // rcx
  _DWORD v22[18]; // [rsp+30h] [rbp-48h] BYREF

  v22[0] = 0;
  v5 = 0LL;
  ProtectionMask = MiMakeProtectionMask(Protection);
  if ( ProtectionMask == -1
    || ProtectionMask == 24
    || (ProtectionMask & 7) == 5
    || (ProtectionMask & 2) != 0
    || (ProtectionMask & 0xFFFFFFF8) == 0x10 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    guard_dispatch_icall_no_overrides(v7, MemoryDescriptorList->MappedSystemVa);
    return 0;
  }
  else
  {
    v9 = (((MemoryDescriptorList->ByteOffset + LODWORD(MemoryDescriptorList->StartVa)) & 0xFFF)
        + (unsigned __int64)MemoryDescriptorList->ByteCount
        + 4095) >> 12;
    v10 = v9;
    if ( MmProtectFreedNonPagedPool )
    {
      v10 = v9 + 1;
    }
    if ( v10 <= 0x200 )
    {
      UltraMdlContext = MiGetUltraMdlContext();
      v5 = UltraMdlContext;
      if ( UltraMdlContext )
      {
        CurrentIrql = KeGetCurrentIrql();
        v13 = 4;
        if ( CurrentIrql != 2 )
        {
          v13 = 0;
        }
        UltraMapping = MiGetUltraMapping((__int64)(&UltraMdlContext->Next + 1), 3, v10, v13);
        v15 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) != 0x98000000000LL )
        {
          goto LABEL_19;
        }
      }
    }
    v16 = (__int64 *)&unk_140E36000;
    if ( (ProtectionMask & 0x18) == 0 )
    {
      v16 = &qword_140E377E8;
    }
    v15 = MiReservePtes((__int64)v16, v10);
    if ( v15 )
    {
LABEL_19:
      v17 = MemoryDescriptorList->ByteOffset + ((__int64)(v15 << 25) >> 16);
      v18 = MiFillSystemPtes(v15, v9, (__int64)&MemoryDescriptorList[1], ProtectionMask, 0, v22);
      if ( v18 >= 0 )
      {
        v19 = v22[0] & 1;
        if ( (v22[0] & 1) != 0 )
        {
          MiMappingHasIoReferences(v17);
        }
        v18 = 0;
        guard_dispatch_icall_no_overrides((__int64)DriverContext, v17);
        if ( v19 )
        {
          MiClearMappingAndDereferenceIoSpace(v17, v9);
        }
      }
      if ( v5 )
      {
        if ( v10 )
        {
          v20 = v10;
          do
          {
            *(_QWORD *)v15 = CLFS_LSN_NULL_EXT;
            v15 += 8LL;
            --v20;
          }
          while ( v20 );
        }
        MiFreeUltraMdlContext(v5);
      }
      else if ( v15 )
      {
        v21 = (__int64 *)&unk_140E36000;
        if ( (ProtectionMask & 0x18) == 0 )
        {
          v21 = &qword_140E377E8;
        }
        MiReleasePtes((__int64)v21, v15, v10);
      }
      return v18;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
}
