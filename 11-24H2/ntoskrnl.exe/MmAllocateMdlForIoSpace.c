/*
 * XREFs of MmAllocateMdlForIoSpace
 * Callers:
 *     <none>
 * Callees:
 *     IoAllocateMdl
 */

NTSTATUS MmAllocateMdlForIoSpace(PMM_PHYSICAL_ADDRESS_LIST PhysicalAddressList, SIZE_T NumberOfEntries, PMDL *NewMdl)
{
  PMM_PHYSICAL_ADDRESS_LIST v4; // rbx
  unsigned __int64 v5; // rdx
  PMM_PHYSICAL_ADDRESS_LIST v6; // r9
  unsigned int i; // ecx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  NTSTATUS result; // eax
  PMDL Mdl; // rax
  struct _MDL *v13; // rcx
  unsigned int v14; // r9d
  struct _MDL *j; // r11
  unsigned int v16; // r10d
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx

  v4 = PhysicalAddressList;
  v5 = 0LL;
  v6 = PhysicalAddressList;
  for ( i = 0; i < NumberOfEntries; ++i )
  {
    if ( (v6->NumberOfBytes & 0xFFF) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    if ( (v6->PhysicalAddress.LowPart & 0xFFF) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v9 = (unsigned __int64)v6->PhysicalAddress.QuadPart >> 12;
    if ( v9 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v10 = v5 + v6->NumberOfBytes;
    if ( v10 < v5 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v5 += v6->NumberOfBytes;
    if ( v10 > 0xFFFFFFFF )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    ++v6;
  }
  Mdl = IoAllocateMdl(0LL, v5, 0, 0, 0LL);
  v13 = Mdl;
  if ( !Mdl )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v14 = 0;
  for ( j = Mdl + 1; v14 < NumberOfEntries; ++v4 )
  {
    v16 = 0;
    v17 = v4->NumberOfBytes >> 12;
    v18 = (unsigned __int64)v4->PhysicalAddress.QuadPart >> 12;
    if ( v17 )
    {
      do
      {
        ++v16;
        j->Next = (struct _MDL *)v18;
        j = (struct _MDL *)((char *)j + 8);
        ++v18;
      }
      while ( v16 < v17 );
    }
    ++v14;
  }
  Mdl->MdlFlags |= 2u;
  Mdl->Process = 0LL;
  result = 0;
  *NewMdl = v13;
  return result;
}
