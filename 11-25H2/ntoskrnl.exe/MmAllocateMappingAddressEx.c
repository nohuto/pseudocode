/*
 * XREFs of MmAllocateMappingAddressEx
 * Callers:
 *     DifMmAllocateMappingAddressExWrapper
 *     EtwpSavePersistedLogger
 *     MmAllocateMappingAddress
 *     PnprInitializeMappingReserve
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MiAllocatePool
 *     MiInsertMappingNode
 *     MiInsertPteTracker
 *     MiReservePtes
 *     VfPtIsAptEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

PVOID MmAllocateMappingAddressEx(SIZE_T NumberOfBytes, ULONG PoolTag, ULONG Flags)
{
  __int64 v3; // rbp
  SIZE_T v6; // rbx
  _QWORD *Pool; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rdi
  _QWORD v13[5]; // [rsp+38h] [rbp-70h] BYREF
  int v14; // [rsp+60h] [rbp-48h]
  int v15; // [rsp+64h] [rbp-44h]
  __int64 v16; // [rsp+68h] [rbp-40h]
  ULONG_PTR BugCheckParameter4; // [rsp+A8h] [rbp+0h]

  v3 = PoolTag;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return 0LL;
  }
  v6 = (NumberOfBytes + 4095) >> 12;
  if ( !v6 )
  {
    KeBugCheckEx(0xDAu, 0x100uLL, 0LL, PoolTag, BugCheckParameter4);
  }
  if ( !PoolTag )
  {
    return 0LL;
  }
  if ( v6 >= 0x100000000LL )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(0x40uLL, 0x30uLL, 1836214605);
  if ( !Pool )
  {
    return 0LL;
  }
  v8 = MiReservePtes((__int64)&qword_140E377E8, v6);
  v9 = (_QWORD *)v8;
  if ( !v8 )
  {
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  v10 = 0;
  Pool[4] = v6;
  v11 = (__int64)(v8 << 25) >> 16;
  Pool[3] = v11;
  *((_DWORD *)Pool + 10) = v3;
  *((_DWORD *)Pool + 11) = Flags;
  do
  {
    ++v10;
    *v9++ = CLFS_LSN_NULL_EXT;
  }
  while ( v10 < v6 );
  if ( (dword_140FC61FC & 1) != 0 )
  {
    v13[0] = 0LL;
    v13[1] = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 0LL;
    v13[3] = (__int64)(v8 << 25) >> 16;
    v13[4] = v3;
    v13[2] = v6 << 12;
    MiInsertPteTracker((__int64)v13, 2, 0, 1);
  }
  MiInsertMappingNode(Pool);
  if ( VfPtIsAptEnabledOnKernel() )
  {
    VfPtMiscPoolNotification(v11, NumberOfBytes, v3, 0);
  }
  return (PVOID)v11;
}
