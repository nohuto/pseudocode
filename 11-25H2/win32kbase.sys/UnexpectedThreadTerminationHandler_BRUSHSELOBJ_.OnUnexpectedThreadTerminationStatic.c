/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VBRUSHSELOBJ@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<BRUSHSELOBJ>::OnUnexpectedThreadTerminationStatic(
        struct _BASEOBJECT **a1)
{
  struct _BASEOBJECT *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return HmgDecrementShareReferenceCountEx(v1, 0LL);
  }
  return result;
}
