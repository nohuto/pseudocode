/*
 * XREFs of IntpAllocateGroupContext
 * Callers:
 *     IntpReconstructPartitionGroupFromKernel
 * Callees:
 *     <none>
 */

_BYTE *__fastcall IntpAllocateGroupContext(__int64 a1, unsigned __int8 a2)
{
  _BYTE *Pool2; // r8
  unsigned __int8 v4; // dl

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * a2 + 8, 'IpcA');
  if ( Pool2 )
  {
    Pool2[2] = a2;
    v4 = 0;
    for ( *(_WORD *)Pool2 = 0; v4 < a2; ++v4 )
    {
      Pool2[16 * v4 + 8] = v4;
    }
  }
  return Pool2;
}
