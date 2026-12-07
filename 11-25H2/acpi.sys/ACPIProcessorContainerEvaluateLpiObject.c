/*
 * XREFs of ACPIProcessorContainerEvaluateLpiObject
 * Callers:
 *     ACPIProcessorContainerEvaluateLpiObjects
 * Callees:
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIProcessorContainerEvaluateLpiObject(__int64 a1, int *a2)
{
  int v2; // eax
  __int64 *v4; // rcx
  __int64 *v5; // rbx
  _WORD *Pool2; // rax
  _WORD *v7; // rdi

  v2 = *a2;
  *(_DWORD *)(a1 + 240) = *a2;
  v4 = *(__int64 **)(a1 + 760);
  *a2 = v2 + 1;
  v5 = AMLIGetNamedChild(v4, 1229999199);
  if ( v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
    v7 = Pool2;
    if ( Pool2 )
    {
      LODWORD(v5) = AMLIEvalNameSpaceObject(v5, (__int64)Pool2, 0, 0LL);
      if ( (int)v5 >= 0 )
      {
        if ( v7[1] == 4 )
        {
          *(_QWORD *)(a1 + 232) = v7;
          return (unsigned int)v5;
        }
        LODWORD(v5) = -1072431095;
      }
      ExFreePoolWithTag(v7, 'RpcA');
    }
    else
    {
      LODWORD(v5) = -1073741670;
    }
  }
  return (unsigned int)v5;
}
