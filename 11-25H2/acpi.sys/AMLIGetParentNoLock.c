/*
 * XREFs of AMLIGetParentNoLock
 * Callers:
 *     AcpiAddTriageNSTree
 *     AMLIGetParent
 * Callees:
 *     CreateObjectHandle
 */

__int64 __fastcall AMLIGetParentNoLock(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  result = 0LL;
  if ( v1 )
  {
    return CreateObjectHandle(v1);
  }
  return result;
}
