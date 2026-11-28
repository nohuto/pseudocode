/*
 * XREFs of SetProcessValidCallTargetsSection @ 0x1800F2514
 * Callers:
 *     SetProcessValidCallTargetsForMappedView @ 0x180182050 (SetProcessValidCallTargetsForMappedView.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall SetProcessValidCallTargetsSection(
        HANDLE ProcessHandle,
        void *a2,
        SIZE_T a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v10; // r12
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  int v14; // edx
  unsigned int i; // ecx
  __int64 v16; // rax
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-40h] BYREF
  __int64 VmInformation; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]

  v7 = a5;
  v8 = a6;
  v10 = a7;
  VirtualAddresses.VirtualAddress = a2;
  v20 = &a5;
  VirtualAddresses.NumberOfBytes = a3;
  VmInformation = a4;
  LODWORD(a5) = 0;
  v21 = v7;
  v22 = a6;
  v23 = a7;
  v12 = NtSetInformationVirtualMemory(
          ProcessHandle,
          VmCfgCallTargetInformation,
          1uLL,
          &VirtualAddresses,
          &VmInformation,
          0x28u);
  v13 = a5;
  v14 = v12;
  if ( v12 < 0 )
  {
    while ( v13 < a4 )
    {
      v20 = &a5;
      VmInformation = 1LL;
      v21 = v7 + 16LL * v13;
      v22 = v8;
      v23 = v10;
      v14 = NtSetInformationVirtualMemory(
              ProcessHandle,
              VmCfgCallTargetInformation,
              1uLL,
              &VirtualAddresses,
              &VmInformation,
              0x28u);
      if ( v14 < 0 )
        break;
      ++v13;
    }
  }
  for ( i = 0; i < v13; *(_QWORD *)(v7 + 16 * v16 + 8) |= 2uLL )
    v16 = i++;
  if ( v14 >= 0 )
    return 1LL;
  BaseSetLastNTError(v14);
  return 0LL;
}
