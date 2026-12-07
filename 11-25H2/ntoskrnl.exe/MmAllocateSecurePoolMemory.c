/*
 * XREFs of MmAllocateSecurePoolMemory
 * Callers:
 *     PspIumAllocateSecurePool
 * Callees:
 *     KeBugCheckEx
 *     memset_0
 *     MiCommitPoolMemory
 *     MiGetSystemRegionType
 *     MiInitializePoolCommitPacket
 *     MiIsSystemVaAllocated
 *     MiReservePoolMemory
 *     MmFreeSecurePoolMemory
 */

__int64 __fastcall MmAllocateSecurePoolMemory(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned int a3,
        __int64 a4)
{
  ULONG_PTR v8; // rsi
  int v9; // ebx
  int SystemRegionType; // eax
  __int64 v11; // rcx
  _BYTE v13[112]; // [rsp+40h] [rbp-88h] BYREF
  ULONG_PTR v14; // [rsp+D0h] [rbp+8h] BYREF
  ULONG_PTR v15; // [rsp+D8h] [rbp+10h] BYREF

  v15 = BugCheckParameter3;
  v14 = BugCheckParameter2;
  memset_0(v13, 0, 0x68uLL);
  v8 = 0LL;
  if ( (a3 & 0x2000) == 0 || (v8 = MiReservePoolMemory(BugCheckParameter2, 14, BugCheckParameter3, 0)) != 0 )
  {
    if ( (a3 & 0x1000) == 0 )
    {
      return 0;
    }
    SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
    if ( SystemRegionType != 14 )
    {
      KeBugCheckEx(0x1Au, 0x51580uLL, BugCheckParameter2, BugCheckParameter3, SystemRegionType);
    }
    if ( !(unsigned int)MiIsSystemVaAllocated(v11, BugCheckParameter2, BugCheckParameter3) )
    {
      KeBugCheckEx(0x1Au, 0x51581uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
    }
    MiInitializePoolCommitPacket(&v14, &v15, a3, 2u, 64LL, 0, a4, (__int64)v13);
    v9 = MiCommitPoolMemory((__int64)v13);
    if ( v9 < 0 )
    {
      if ( v8 )
      {
        MmFreeSecurePoolMemory(v8, BugCheckParameter3, 0x8000u);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v9;
}
