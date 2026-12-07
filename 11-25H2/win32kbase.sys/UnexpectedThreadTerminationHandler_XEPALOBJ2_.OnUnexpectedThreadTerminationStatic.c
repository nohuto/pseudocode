/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 * Callers:
 *     ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@V?$HmgShareLockResult@VSURFACE@@@@@@SAXPEAX@Z
 * Callees:
 *     HmgDecrementShareReferenceCountEx
 */

__int64 __fastcall UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic(
        struct _BASEOBJECT **a1)
{
  struct _BASEOBJECT *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = HmgDecrementShareReferenceCountEx(v2, 0LL);
    *a1 = 0LL;
  }
  return result;
}
