/*
 * XREFs of DifMmAllocateContiguousMemoryExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MmAllocateContiguousMemoryEx
 */

__int64 __fastcall DifMmAllocateContiguousMemoryExWrapper(
        ULONG_PTR *a1,
        PHYSICAL_ADDRESS a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        NODE_REQUIREMENT PreferredNode,
        ULONG Protect,
        PVOID PartitionObject,
        ULONG Tag,
        ULONG Flags,
        PVOID *BaseAddress)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v14; // r13
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // r12
  __int64 *i; // r14
  BOOLEAN v19; // di
  __int64 *j; // rbx
  _QWORD v22[2]; // [rsp+58h] [rbp-49h] BYREF
  ULONG v23; // [rsp+68h] [rbp-39h]
  ULONG v24; // [rsp+6Ch] [rbp-35h]
  PVOID v25; // [rsp+70h] [rbp-31h]
  ULONG v26; // [rsp+78h] [rbp-29h]
  NODE_REQUIREMENT v27; // [rsp+7Ch] [rbp-25h]
  PHYSICAL_ADDRESS v28; // [rsp+80h] [rbp-21h]
  PHYSICAL_ADDRESS v29; // [rsp+88h] [rbp-19h]
  PHYSICAL_ADDRESS v30; // [rsp+90h] [rbp-11h]
  ULONG_PTR *v31; // [rsp+98h] [rbp-9h]
  unsigned int ContiguousMemory; // [rsp+A0h] [rbp-1h]
  void *retaddr; // [rsp+D0h] [rbp+2Fh]

  memset_0(v22, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(237);
  v14 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v15 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v15 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v22[0] = ReturnAddressForWrappers;
LABEL_7:
  v17 = 0;
  v31 = a1;
  v27 = PreferredNode;
  v26 = Protect;
  v25 = PartitionObject;
  v24 = Tag;
  v23 = Flags;
  v22[1] = BaseAddress;
  v30 = a2;
  v29 = a3;
  v28 = a4;
  if ( !VfDifRunningWithoutReboot && (VfOptionFlags & 0x800) == 0
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int64 *)v14[4]; i != v14 + 4; i = (__int64 *)*i )
    {
      if ( i != (__int64 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  ContiguousMemory = MmAllocateContiguousMemoryEx(
                       a1,
                       a2,
                       a3,
                       a4,
                       PreferredNode,
                       Protect,
                       PartitionObject,
                       Tag,
                       Flags,
                       BaseAddress);
  if ( v14 )
  {
    if ( (v19 = 0, !VfDifRunningWithoutReboot) && (VfOptionFlags & 0x800) == 0
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int64 *)v14[6]; j != v14 + 6; j = (__int64 *)*j )
      {
        if ( j != (__int64 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return ContiguousMemory;
}
