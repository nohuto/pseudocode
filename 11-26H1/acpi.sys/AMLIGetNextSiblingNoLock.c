/*
 * XREFs of AMLIGetNextSiblingNoLock
 * Callers:
 *     AcpiAddTriageNSTree
 *     AMLIGetNextSibling
 * Callees:
 *     CreateObjectHandle
 */

__int64 __fastcall AMLIGetNextSiblingNoLock(__int64 **a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = *a1;
  v2 = v1[2];
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = *v1;
  if ( v3 == v2 + 24 )
  {
    return 0LL;
  }
  else
  {
    return CreateObjectHandle(v3);
  }
}
