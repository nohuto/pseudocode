/*
 * XREFs of CcForEachNumaNode
 * Callers:
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcGetActiveWorkerCountInPartition
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall CcForEachNumaNode(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD **v4; // rdi
  _QWORD *i; // rbx

  result = a2 + 16;
  v4 = (_QWORD **)(a3 + 48);
  if ( !a3 )
  {
    v4 = (_QWORD **)(a2 + 16);
  }
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    result = guard_dispatch_icall_no_overrides(a2);
    if ( !(_BYTE)result )
    {
      break;
    }
  }
  return result;
}
