/*
 * XREFs of MiInitializeHugePfnDatabase
 * Callers:
 *     MiCreateHugeIoRanges
 *     MiHotAddHugeRange
 *     MiInsertPartitionPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiReleaseSpinLockExclusive
 */

__int64 MiInitializeHugePfnDatabase()
{
  unsigned int v0; // ebx
  KIRQL v1; // si
  unsigned __int64 *Pool; // rdi
  __int64 v3; // rdx

  v0 = 0;
  v1 = ExAcquireSpinLockExclusive(&dword_140E30280);
  if ( qword_140E30240 )
  {
LABEL_6:
    v0 = 1;
    goto LABEL_7;
  }
  Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, 0x100000uLL);
  if ( Pool )
  {
    v3 = MiAllocatePool(0x40uLL, 0x2000000uLL);
    if ( !v3 )
    {
      MiReleaseSpinLockExclusive(&dword_140E30280, v1);
      ExFreePoolWithTag(Pool, 0);
      return 0LL;
    }
    qword_140E30248 = (__int64)Pool;
    stru_140E30230.Buffer = Pool + 0x10000;
    stru_140E30230.SizeOfBitMap = 0x400000LL;
    qword_140E30240 = v3;
    goto LABEL_6;
  }
LABEL_7:
  MiReleaseSpinLockExclusive(&dword_140E30280, v1);
  return v0;
}
