/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORSPACEREF@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic(__int64 a1)
{
  struct _BASEOBJECT *v2; // rcx
  __int64 result; // rax

  v2 = *(struct _BASEOBJECT **)(a1 + 32);
  if ( v2 )
  {
    result = HmgDecrementShareReferenceCountEx(v2, 0LL);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
