/*
 * XREFs of IcClearPossibleData
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IrqArbBootAllocation
 *     IrqArbCommitAllocation
 *     IrqArbpPrepareForTestOrConflict
 *     IrqArbpQueryConflictIsa
 * Callees:
 *     memset
 */

void *IcClearPossibleData()
{
  __int64 i; // rdi
  unsigned int v1; // r14d
  unsigned int v2; // esi
  __int64 v3; // rbx
  void *result; // rax
  unsigned int v5; // ecx

  for ( i = IcListHead; &IcListHead != (__int64 *)i; i = *(_QWORD *)i )
  {
    if ( *(int *)(i + 28) >= 0 )
    {
      v1 = 0;
      v2 = *(_DWORD *)(i + 20) - *(_DWORD *)(i + 16) + 1;
      if ( *(_DWORD *)(i + 20) - *(_DWORD *)(i + 16) != -1 )
      {
        do
        {
          v3 = 200LL * v1;
          *(_DWORD *)(i + v3 + 36) = 0;
          result = memset((void *)(i + v3 + 136), 0, 0x58uLL);
          *(_DWORD *)(i + v3 + 136) = 0;
          v5 = v1 + *(_DWORD *)(i + 16);
          ++v1;
          *(_DWORD *)(i + v3 + 192) = v5;
        }
        while ( v1 < v2 );
      }
    }
  }
  return result;
}
