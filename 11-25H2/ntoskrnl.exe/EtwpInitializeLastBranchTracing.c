/*
 * XREFs of EtwpInitializeLastBranchTracing
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlRaiseStatus
 */

__int64 EtwpInitializeLastBranchTracing()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 0;
  if ( ((unsigned __int8)&EtwpLastBranchLookAsideList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  dword_140E29140 = 0;
  dword_140E29144 = 0;
  EtwpLastBranchLookAsideList = 0LL;
  result = guard_dispatch_icall_no_overrides((__int64)&v1, &v2);
  if ( (_BYTE)result )
  {
    EtwpLastBranchStackSize = v1;
    result = v2;
    EtwpLastBranchSupportedOptions = v2;
  }
  return result;
}
