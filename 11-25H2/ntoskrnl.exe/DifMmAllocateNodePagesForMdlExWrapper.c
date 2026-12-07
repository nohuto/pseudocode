/*
 * XREFs of DifMmAllocateNodePagesForMdlExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MmAllocateNodePagesForMdlEx
 */

PMDL __fastcall DifMmAllocateNodePagesForMdlExWrapper(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T a4,
        MEMORY_CACHING_TYPE CacheType,
        ULONG IdealNode,
        ULONG Flags)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v11; // r13
  int v12; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v14; // r12
  __int64 *i; // r14
  BOOLEAN v16; // di
  __int64 *j; // rbx
  PVOID v19; // [rsp+40h] [rbp-40h] BYREF
  ULONG v20; // [rsp+48h] [rbp-38h]
  ULONG v21; // [rsp+4Ch] [rbp-34h]
  MEMORY_CACHING_TYPE v22; // [rsp+50h] [rbp-30h]
  SIZE_T v23; // [rsp+58h] [rbp-28h]
  PHYSICAL_ADDRESS v24; // [rsp+60h] [rbp-20h]
  PHYSICAL_ADDRESS v25; // [rsp+68h] [rbp-18h]
  PHYSICAL_ADDRESS v26; // [rsp+70h] [rbp-10h]
  PMDL NodePagesForMdl; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  memset_0(&v19, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(232);
  v11 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v12 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v12 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v12 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v19 = ReturnAddressForWrappers;
LABEL_7:
  v14 = 0;
  v23 = a4;
  v22 = CacheType;
  v21 = IdealNode;
  v20 = Flags;
  v26 = LowAddress;
  v25 = HighAddress;
  v24 = SkipBytes;
  if ( !VfDifRunningWithoutReboot && (VfOptionFlags & 0x800) == 0
    || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int64 *)v11[4]; i != v11 + 4; i = (__int64 *)*i )
    {
      if ( i != (__int64 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v19);
      }
    }
    if ( v14 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  NodePagesForMdl = MmAllocateNodePagesForMdlEx(LowAddress, HighAddress, SkipBytes, a4, CacheType, IdealNode, Flags);
  if ( v11 )
  {
    if ( (v16 = 0, !VfDifRunningWithoutReboot) && (VfOptionFlags & 0x800) == 0
      || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int64 *)v11[6]; j != v11 + 6; j = (__int64 *)*j )
      {
        if ( j != (__int64 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v19);
        }
      }
      if ( v16 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return NodePagesForMdl;
}
