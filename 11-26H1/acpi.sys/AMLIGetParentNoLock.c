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

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v1 )
  {
    return CreateObjectHandle(v1);
  }
  else
  {
    return 0LL;
  }
}
