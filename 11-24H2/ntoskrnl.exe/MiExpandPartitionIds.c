/*
 * XREFs of MiExpandPartitionIds
 * Callers:
 *     MiAllocatePartitionId
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleasePtes
 *     MiReservePtes
 *     RtlClearAllBits
 */

__int64 MiExpandPartitionIds()
{
  unsigned int v0; // ebx
  RTL_BITMAP *Pool; // rax
  __int64 v2; // rsi
  RTL_BITMAP *v3; // rdi
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 PteAddress; // rbp
  unsigned __int64 SizeOfBitMap; // rax

  v0 = 512;
  if ( qword_140E30108 != &qword_140E30100 )
  {
    v0 = qword_140E300E8->SizeOfBitMap + 512;
  }
  if ( v0 <= qword_140E300E8->SizeOfBitMap )
  {
    return 0LL;
  }
  if ( v0 > 0x400 )
  {
    return 0LL;
  }
  Pool = (RTL_BITMAP *)MiAllocatePool(0x40uLL, 8 * ((v0 >> 6) + ((v0 & 0x3F) != 0) + 2), 538996045);
  v2 = 0LL;
  v3 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  Pool->SizeOfBitMap = v0;
  Pool->Buffer = &Pool[1].SizeOfBitMap;
  if ( qword_140E30108 == &qword_140E30100 )
  {
    v4 = MiReservePtes((__int64)&qword_140E376E8, 2u);
    if ( !v4 )
    {
      goto LABEL_14;
    }
    v5 = (__int64)(v4 << 25) >> 16;
    if ( !v5 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v5 = (unsigned __int64)qword_140E30108 + 8 * qword_140E300E8->SizeOfBitMap;
  }
  PteAddress = MiGetPteAddress(v5);
  if ( !(unsigned int)MiMakeZeroedPageTables(PteAddress, PteAddress, 33, 8) )
  {
    if ( qword_140E30108 == &qword_140E30100 )
    {
      MiReleasePtes((__int64)&qword_140E376E8, PteAddress, 1u);
    }
LABEL_14:
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  memset_0((void *)v5, 0, 0x1000uLL);
  if ( qword_140E30108 == &qword_140E30100 )
  {
    *(_QWORD *)v5 = *(_QWORD *)qword_140E30108;
    qword_140E30108 = (PVOID)v5;
  }
  RtlClearAllBits(v3);
  SizeOfBitMap = qword_140E300E8->SizeOfBitMap;
  LOBYTE(v2) = (SizeOfBitMap & 0x3F) != 0;
  memmove(v3->Buffer, qword_140E300E8->Buffer, 8 * ((SizeOfBitMap >> 6) + v2));
  if ( qword_140E300E8 != (PRTL_BITMAP)&dword_140E300F0 )
  {
    ExFreePoolWithTag(qword_140E300E8, 0);
  }
  qword_140E300E8 = v3;
  return 1LL;
}
