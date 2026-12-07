/*
 * XREFs of MmProtectMdlSystemAddress
 * Callers:
 *     DifMmProtectMdlSystemAddressWrapper
 *     IopLiveDumpBufferDumpData
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLookupIoPageNode
 *     MiMakeProtectionMask
 *     MiMakeProtectionPfnCompatible
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiMappingHasIoReferences
 *     MiMappingHasIoTracker
 *     MiWriteValidPteNewProtection
 */

NTSTATUS __stdcall MmProtectMdlSystemAddress(PMDL MemoryDescriptorList, ULONG NewProtect)
{
  unsigned __int64 MappedSystemVa; // rbp
  unsigned int ProtectionMask; // eax
  unsigned int v6; // r14d
  ULONG_PTR *v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 v9; // r8
  unsigned __int64 v10; // r11
  int HasIoTracker; // r12d
  unsigned __int64 v12; // r15
  ULONG_PTR v14; // rax
  unsigned __int64 v15; // rbx
  int ProtectionPfnCompatible; // edi
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v18; // r11
  __int64 TransitionPte; // rax
  ULONG_PTR v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // [rsp+30h] [rbp-128h]
  int v23; // [rsp+38h] [rbp-120h]
  _BYTE v24[208]; // [rsp+40h] [rbp-118h] BYREF

  memset_0(v24, 0, 0xC8uLL);
  if ( (MemoryDescriptorList->MdlFlags & 1) == 0 )
  {
    return STATUS_NOT_MAPPED_VIEW;
  }
  MappedSystemVa = (unsigned __int64)MemoryDescriptorList->MappedSystemVa;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(MappedSystemVa) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProtectionMask = MiMakeProtectionMask(NewProtect);
  v6 = ProtectionMask;
  if ( ProtectionMask == -1
    || (ProtectionMask >> 3) - 1 <= 1
    || ProtectionMask >> 3 == 3 && (ProtectionMask & 7) != 0
    || (ProtectionMask & 5) == 5 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  v22 = ((MappedSystemVa & 0xFFF) + MemoryDescriptorList->ByteCount + 4095LL) >> 12;
  v7 = (ULONG_PTR *)(((MappedSystemVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v8 = MappedSystemVa & 0xFFFFFFFFFFFFF000uLL;
  MiInitializeTbFlushList((__int64)v24, (__int64)&unk_140E38380, 20, 0, 1);
  HasIoTracker = 0;
  v12 = v8;
  while ( v10 )
  {
    v14 = *v7;
    if ( (*v7 & 1) != 0 )
    {
      v23 = 1;
      v15 = (v14 >> 12) & 0xFFFFFFFFFFLL;
      MiInsertTbFlushEntry((__int64)v24, v12, 1LL, 0);
      if ( v12 == v8 )
      {
        HasIoTracker = MiMappingHasIoTracker(v8);
      }
    }
    else
    {
      if ( (v14 & 0x800) == 0 || ((v14 >> 5) & 0x1F) != 0x18 )
      {
        KeBugCheckEx(0x1Au, 0x1235uLL, (ULONG_PTR)MemoryDescriptorList, (ULONG_PTR)v7, *v7);
      }
      v20 = *v7;
      if ( qword_140E2DE00 )
      {
        if ( (v14 & 0x10) != 0 )
        {
          v20 = v14 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v20 = v14 & ~qword_140E2DE00;
        }
      }
      v23 = 0;
      v15 = (v20 >> 12) & 0xFFFFFFFFFFLL;
      if ( v12 == v8 && (v14 & 8) != 0 )
      {
        HasIoTracker = 1;
      }
    }
    if ( v6 == 24 )
    {
      TransitionPte = MiMakeTransitionPte(v15, 24);
      if ( HasIoTracker && v12 == v8 )
      {
        TransitionPte |= 8uLL;
      }
      *v7 = TransitionPte;
    }
    else
    {
      if ( v15 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v6, 48 * v15 - 0x220000000000LL);
      }
      else
      {
        ProtectionPfnCompatible = v6 & 7;
        v21 = MiLookupIoPageNode(v15, 1);
        if ( v21 )
        {
          if ( v21 == 2 )
          {
            ProtectionPfnCompatible |= 0x18u;
          }
        }
        else
        {
          ProtectionPfnCompatible |= 0x10u;
        }
      }
      ValidPte = MiMakeValidPte((unsigned __int64)v7, v15, ProtectionPfnCompatible | 0xA0000000);
      if ( v23 )
      {
        MiWriteValidPteNewProtection((ULONG_PTR)v7, ValidPte);
      }
      else
      {
        *v7 = ValidPte;
      }
      if ( HasIoTracker )
      {
        if ( v12 == v8 )
        {
          MiMappingHasIoReferences(v8);
        }
      }
      v18 = v22;
    }
    v12 += 4096LL;
    ++v7;
    v10 = v18 - 1;
    v22 = v10;
  }
  MiFlushTbList(v24, 0xFFFFFFFFFFLL, v9);
  return 0;
}
