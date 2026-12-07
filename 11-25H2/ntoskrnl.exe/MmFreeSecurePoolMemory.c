/*
 * XREFs of MmFreeSecurePoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     PsDispatchIumService
 * Callees:
 *     KeBugCheckEx
 *     MiClearNonPagedPtes
 *     MiCountSystemPool
 *     MiGetSystemRegionType
 *     MiIsSystemVaAllocated
 *     MiReturnSystemVa
 */

int __fastcall MmFreeSecurePoolMemory(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, unsigned int a3)
{
  int SystemRegionType; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned __int64 v9; // rax

  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType != 14 )
  {
    KeBugCheckEx(0x1Au, 0x51582uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
  }
  if ( !(unsigned int)MiIsSystemVaAllocated(v7, BugCheckParameter2, BugCheckParameter3) )
  {
    KeBugCheckEx(0x1Au, 0x51583uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v8 = a3 | 0x4000;
  if ( (a3 & 0x8000) == 0 )
  {
    v8 = a3;
  }
  v9 = MiClearNonPagedPtes(BugCheckParameter2, BugCheckParameter3 >> 12, v8, 3LL);
  if ( v9 )
  {
    LODWORD(v9) = MiCountSystemPool(14, v9, 0);
  }
  if ( (v8 & 0x8000) != 0 )
  {
    LODWORD(v9) = MiReturnSystemVa(BugCheckParameter2, BugCheckParameter2 + BugCheckParameter3, 14LL);
  }
  return v9;
}
