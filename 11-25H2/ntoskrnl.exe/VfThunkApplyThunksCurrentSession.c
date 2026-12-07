/*
 * XREFs of VfThunkApplyThunksCurrentSession
 * Callers:
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     RtlNumberOfClearBits
 *     VfTargetDriversGetNode
 *     ViIsDriverSuspectForVerifier
 *     ViThunkReplaceAllThunkedImports
 *     ViThunkReplaceSharedExports
 */

__int64 __fastcall VfThunkApplyThunksCurrentSession(ULONG_PTR a1)
{
  void *v1; // rbp
  unsigned int v3; // ebx
  ULONG_PTR **Node; // rax
  ULONG_PTR **v5; // rdi
  PVOID v6; // r14
  ULONG v7; // ebp
  int IsDriverSuspectForVerifier; // eax
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  ULONG Size; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 48);
  v3 = 0;
  Size = 0;
  Node = (ULONG_PTR **)VfTargetDriversGetNode((unsigned __int64)v1);
  v5 = Node;
  if ( Node )
  {
    if ( ((_DWORD)Node[2] & 1) == 0 )
    {
      v6 = RtlImageDirectoryEntryToData(v1, 1u, 0xCu, &Size);
      if ( v6 )
      {
        v7 = Size;
        if ( Size )
        {
          IsDriverSuspectForVerifier = ViIsDriverSuspectForVerifier(a1);
          if ( (unsigned int)ViThunkReplaceAllThunkedImports(a1, (__int64)v6, v7 >> 3, IsDriverSuspectForVerifier) )
          {
            v9 = RtlNumberOfClearBits(&VfPoolThunksBitMapHeader);
            ViThunkReplaceSharedExports(a1, v5[3], v9);
            if ( !KernelVerifier )
            {
              v10 = RtlNumberOfClearBits(&VfRegularThunksBitMapHeader);
              ViThunkReplaceSharedExports(a1, v5[2], v10);
              v11 = RtlNumberOfClearBits(&VfDifThunksBitMapHeader);
              ViThunkReplaceSharedExports(a1, v5[4], v11);
            }
            return 1;
          }
        }
      }
    }
  }
  return v3;
}
