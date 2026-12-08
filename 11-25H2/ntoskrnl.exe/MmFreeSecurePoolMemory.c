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
  unsigned int v7; // esi
  unsigned __int64 v8; // rax

  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType != 14 )
  {
    KeBugCheckEx(0x1Au, 0x51582uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
  }
  if ( !(unsigned int)MiIsSystemVaAllocated() )
  {
    KeBugCheckEx(0x1Au, 0x51583uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v7 = a3 | 0x4000;
  if ( (a3 & 0x8000) == 0 )
  {
    v7 = a3;
  }
  v8 = MiClearNonPagedPtes(BugCheckParameter2, BugCheckParameter3 >> 12, v7, 3LL);
  if ( v8 )
  {
    LODWORD(v8) = MiCountSystemPool(14, v8, 0);
  }
  if ( (v7 & 0x8000) != 0 )
  {
    LODWORD(v8) = MiReturnSystemVa(BugCheckParameter2, BugCheckParameter2 + BugCheckParameter3, 14);
  }
  return v8;
}
