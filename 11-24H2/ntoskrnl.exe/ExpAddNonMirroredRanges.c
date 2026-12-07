/*
 * XREFs of ExpAddNonMirroredRanges
 * Callers:
 *     ExpInitializeMemoryMirroring
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwManagePartition
 */

__int64 __fastcall ExpAddNonMirroredRanges(HANDLE TargetHandle, unsigned int a2, __int64 *a3, char a4)
{
  __int64 v6; // rbp
  _DWORD *Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  __int64 v13; // rax

  v6 = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * (a2 + 3LL), 'MrsK');
  v10 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 9;
    if ( a4 )
    {
      *Pool2 = 13;
    }
    Pool2[1] = a2;
    v12 = Pool2 + 12;
    if ( a2 )
    {
      do
      {
        v13 = *a3;
        a3 += 2;
        *v12 = v13;
        v12 += 2;
        *(v12 - 1) = *(a3 - 1);
        --v6;
      }
      while ( v6 );
    }
    v11 = ZwManagePartition(TargetHandle, 0LL, (PARTITION_INFORMATION_CLASS)4, v10, 0x40u);
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v11;
}
