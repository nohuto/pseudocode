/*
 * XREFs of LinkNodeWriteStateToHardware
 * Callers:
 *     IrqArbCommitAllocation
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     LinkNodepRunSrs
 */

__int64 LinkNodeWriteStateToHardware()
{
  __int64 i; // rcx
  _QWORD *v1; // rbx
  int v2; // eax
  __int64 result; // rax
  __int64 *v4; // rax
  volatile signed __int32 *v5; // rdi

  for ( i = LinkNodeListHead - 56; ; i = *v1 - 56LL )
  {
    v1 = (_QWORD *)(i + 56);
    if ( &LinkNodeListHead == (__int64 *)(i + 56) )
    {
      break;
    }
    v2 = *(_DWORD *)(i + 24);
    if ( *(_DWORD *)(i + 28) )
    {
      if ( !v2 || *(_DWORD *)(i + 36) != *(_DWORD *)(i + 32) )
      {
        result = LinkNodepRunSrs(*(_QWORD *)(i + 600), *(_DWORD *)(i + 36));
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
    else if ( v2 )
    {
      v4 = AMLIGetNamedChild(*(__int64 **)(i + 600), 1397310559);
      v5 = (volatile signed __int32 *)v4;
      if ( v4 )
      {
        AMLIEvalNameSpaceObject(v4, 0LL, 0, 0LL);
        AMLIDereferenceHandleEx(v5);
      }
    }
  }
  return 0LL;
}
