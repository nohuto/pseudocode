/*
 * XREFs of sub_1409B73B4
 * Callers:
 *     sub_1409B70D8
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     MmAllocateVirtualMemory
 *     SddlpFree
 *     sub_1409B7310
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_1409B73B4(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rax
  char *v4; // rdi
  PVOID v5; // rbx
  signed int VirtualMemory; // esi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x440uLL, 'BRAW');
  v4 = 0LL;
  v5 = Pool2;
  if ( Pool2 )
  {
    v4 = Pool2;
  }
  SddlpFree(0LL);
  VirtualMemory = v5 == 0LL ? 0xC0000017 : 0;
  if ( v5 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0x10000LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 135) = 0LL;
    *((_QWORD *)v4 + 2) = KeGetCurrentThread()->ApcState.Process;
    *((_QWORD *)v4 + 134) = 0LL;
    memset_0(v4 + 44, 0, 0x400uLL);
    VirtualMemory = MmAllocateVirtualMemory(
                      0xFFFFFFFFFFFFFFFFuLL,
                      (__int64 *)v4,
                      (_QWORD *)v4 + 1,
                      4096,
                      0x20u,
                      0LL,
                      0,
                      0,
                      0x20000000,
                      2,
                      (__int64)(v4 + 1080));
    if ( VirtualMemory >= 0 )
    {
      if ( *((_QWORD *)v4 + 135) )
      {
        VirtualMemory = WbMakeUserExecutablePagesKernelWritable(
                          *(void **)v4,
                          *((_DWORD *)v4 + 2),
                          (PMDL *)v4 + 3,
                          (_QWORD *)v4 + 4);
        if ( VirtualMemory >= 0 && a2 )
        {
          *a2 = v4;
          v4 = 0LL;
        }
      }
      else
      {
        VirtualMemory = -1073741595;
      }
    }
  }
  sub_1409B7310((PVOID *)v4);
  return (unsigned int)VirtualMemory;
}
