/*
 * XREFs of AreDependenciesSatisfied
 * Callers:
 *     ACPIBuildProcessDelayedDependencyShouldDelayRequest
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 */

bool __fastcall AreDependenciesSatisfied(__int64 *a1, __int64 a2)
{
  unsigned int *v2; // r14
  __int64 v3; // rbx
  unsigned int i; // edi
  __int64 v6; // rsi
  HANDLE hHeap; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(unsigned int **)(a2 + 32);
  v3 = 0LL;
  hHeap = 0LL;
  for ( i = *v2; (unsigned int)v3 < i; v3 = (unsigned int)(v3 + 1) )
  {
    if ( (int)AMLIGetNameSpaceObject(*(_BYTE **)&v2[10 * v3 + 10], a1, &hHeap, 0) < 0 )
    {
      break;
    }
    v6 = *(_QWORD *)(*(_QWORD *)hHeap + 104LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
    if ( !v6 )
    {
      break;
    }
    if ( *(_DWORD *)(v6 + 368) != 3 )
    {
      break;
    }
  }
  return (_DWORD)v3 == i;
}
