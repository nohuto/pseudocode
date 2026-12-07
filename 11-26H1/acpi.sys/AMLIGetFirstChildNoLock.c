/*
 * XREFs of AMLIGetFirstChildNoLock
 * Callers:
 *     AcpiAddTriageNSTree
 *     AMLIGetFirstChild
 * Callees:
 *     CreateObjectHandle
 */

__int64 __fastcall AMLIGetFirstChildNoLock(_QWORD *a1)
{
  __int64 *v1; // rax

  v1 = (__int64 *)(*a1 + 24LL);
  if ( (__int64 *)*v1 == v1 )
  {
    return 0LL;
  }
  else
  {
    return CreateObjectHandle(*v1);
  }
}
