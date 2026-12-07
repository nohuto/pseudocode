/*
 * XREFs of MiComputeNumaCosts
 * Callers:
 *     MmInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

void MiComputeNumaCosts()
{
  SIZE_T v0; // rdi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v2; // rbx
  unsigned __int16 v3; // ax
  unsigned int v4; // r8d
  int i; // ecx
  unsigned int v6; // r9d
  __int64 v7; // rcx

  if ( (unsigned __int16)KeNumberNodes > 1u )
  {
    v0 = 2LL * (unsigned __int16)KeNumberNodes * (unsigned __int16)KeNumberNodes;
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v0, 'amuN');
    v2 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, KiNodeGraph, v0);
      v3 = KeNumberNodes;
      v4 = 0;
      for ( i = (unsigned __int16)KeNumberNodes; v4 < v3; i = v3 )
      {
        v6 = 0;
        if ( i )
        {
          do
          {
            v7 = v6 + v4 * i;
            ++v6;
            *(_DWORD *)(qword_140E2DD50 + 4LL * (unsigned int)v7) = v2[v7];
            v3 = KeNumberNodes;
            i = (unsigned __int16)KeNumberNodes;
          }
          while ( v6 < (unsigned __int16)KeNumberNodes );
        }
        ++v4;
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
}
