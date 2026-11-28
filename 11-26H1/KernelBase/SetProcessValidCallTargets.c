/*
 * XREFs of SetProcessValidCallTargets @ 0x1800F0CB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessValidCallTargets(
        HANDLE hProcess,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation)
{
  PCFG_CALL_TARGET_INFO v5; // rsi
  BOOL v6; // edi
  NTSTATUS v9; // eax
  ULONG v10; // ebx
  int v11; // edx
  ULONG i; // ecx
  __int64 v13; // rax
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-48h] BYREF
  __int64 VmInformation; // [rsp+40h] [rbp-38h] BYREF
  PCFG_CALL_TARGET_INFO *p_OffsetInformation; // [rsp+48h] [rbp-30h]
  PCFG_CALL_TARGET_INFO v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]

  v5 = OffsetInformation;
  v6 = 1;
  p_OffsetInformation = &OffsetInformation;
  VirtualAddresses.VirtualAddress = VirtualAddress;
  VirtualAddresses.NumberOfBytes = RegionSize;
  VmInformation = NumberOfOffsets;
  LODWORD(OffsetInformation) = 0;
  v18 = v5;
  v19 = 0LL;
  v20 = 0LL;
  v9 = NtSetInformationVirtualMemory(
         hProcess,
         VmCfgCallTargetInformation,
         1uLL,
         &VirtualAddresses,
         &VmInformation,
         0x28u);
  v10 = (unsigned int)OffsetInformation;
  v11 = v9;
  if ( v9 < 0 )
  {
    while ( v10 < NumberOfOffsets )
    {
      p_OffsetInformation = &OffsetInformation;
      VmInformation = 1LL;
      v18 = &v5[v10];
      v19 = 0LL;
      v20 = 0LL;
      v11 = NtSetInformationVirtualMemory(
              hProcess,
              VmCfgCallTargetInformation,
              1uLL,
              &VirtualAddresses,
              &VmInformation,
              0x28u);
      if ( v11 < 0 )
        break;
      ++v10;
    }
  }
  for ( i = 0; i < v10; v5[v13].Flags |= 2uLL )
    v13 = i++;
  if ( v11 < 0 )
  {
    BaseSetLastNTError(v11);
    return 0;
  }
  return v6;
}
