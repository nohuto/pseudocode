/*
 * XREFs of CmpAllocateLayerInfoForKcb
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmRenameKey
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall CmpAllocateLayerInfoForKcb(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v4; // rdi

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 192) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ilMC');
    v4 = Pool2;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, 0x40uLL);
      v4[2] = a1;
      v4[5] = v4 + 4;
      v4[4] = v4 + 4;
      v4[7] = v4 + 6;
      v4[6] = v4 + 6;
      *(_QWORD *)(a1 + 192) = v4;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
