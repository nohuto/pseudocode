/*
 * XREFs of LdrpFreeLoadContext
 * Callers:
 *     LdrpCleanupEnclaveLoadState
 *     LdrpFreeLoadContextOfNode
 *     LdrpFreeReplacedModule
 * Callees:
 *     LdrpFreeReplacedModule
 *     LdrpHandlePendingModuleReplaced
 *     RtlFreeHeap
 */

void __fastcall LdrpFreeLoadContext(__int64 BaseAddress)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rcx
  __int64 v4; // rax

  v1 = 0;
  *(_QWORD *)(*(_QWORD *)(BaseAddress + 56) + 176LL) = 0LL;
  LdrpHandlePendingModuleReplaced(BaseAddress);
  if ( *(_QWORD *)(BaseAddress + 88) )
  {
    if ( *(_DWORD *)(BaseAddress + 104) )
    {
      do
      {
        v3 = *(_QWORD **)(*(_QWORD *)(BaseAddress + 88) + 8LL * v1);
        if ( v3 )
        {
          v4 = v3[22];
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 32) & 0x80000) == 0 && *(_QWORD **)(v4 + 56) != v3 )
            {
              *(_QWORD *)(v4 + 56) = v3;
              LdrpFreeReplacedModule(v3);
            }
          }
        }
        ++v1;
      }
      while ( v1 < *(_DWORD *)(BaseAddress + 104) );
    }
    RtlFreeHeap(LdrpHeap, 0, *(PVOID *)(BaseAddress + 88));
  }
  if ( (*(_DWORD *)(BaseAddress + 32) & 0x8000) != 0 )
  {
    RtlFreeHeap(LdrpHeap, 0, (PVOID)BaseAddress);
  }
}
