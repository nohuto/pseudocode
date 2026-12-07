/*
 * XREFs of LwAllocQueue
 * Callers:
 *     IPSecInitializePacketBatchQueue
 *     IPSecInitializePacketQueue
 * Callees:
 *     <none>
 */

__int64 __fastcall LwAllocQueue(_QWORD *a1)
{
  PVOID Pool2; // rax
  unsigned int v3; // ecx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'iWqL');
  v3 = -1073741670;
  *a1 = Pool2;
  if ( Pool2 )
  {
    return 0;
  }
  return v3;
}
