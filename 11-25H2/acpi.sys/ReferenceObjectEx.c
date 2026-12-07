/*
 * XREFs of ReferenceObjectEx
 * Callers:
 *     AMLIGetNamespaceOverrideObject
 *     AsyncEvalObject
 *     CreateNativeNameSpaceObject
 *     DupObjData
 *     FindObjSymbol
 *     NestAsyncEvalObject
 *     PerformMutexDriverCallbacks
 *     ResetSignal
 *     Wait
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceObjectEx(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)gdwfAMLI;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
  }
  return result;
}
