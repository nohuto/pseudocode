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

__int64 __fastcall CcForEachNumaNode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD **v5; // rdi
  _QWORD *i; // rbx

  result = a2 + 16;
  v5 = (_QWORD **)(a3 + 48);
  if ( !a3 )
  {
    v5 = (_QWORD **)(a2 + 16);
  }
  for ( i = *v5; i != v5; i = (_QWORD *)*i )
  {
    result = guard_dispatch_icall_no_overrides(a2, a3, i - 4, a4);
    if ( !(_BYTE)result )
    {
      break;
    }
  }
  return result;
}
