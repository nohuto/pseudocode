/*
 * XREFs of UninitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UninitRotationManager(__int64 a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *(void **)(W32GetUserSessionState(a1) + 53584);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'mtrU');
  }
  result = W32GetUserSessionState(v1);
  *(_QWORD *)(result + 53584) = 0LL;
  return result;
}
